#include "MotorWorker.h"
#include "config.hpp"
#include <QDebug>
#include <mutex>

static std::once_flag can_init_flag;

MotorWorker::MotorWorker(int motorId, QObject *parent)
    : QObject(parent), m_motorId(motorId)
{
}

MotorWorker::~MotorWorker()
{
    stop();
    cleanup();
}

void MotorWorker::cleanup()
{
    if (m_motor) {
        if (m_motor->motor_enabled_) {
            Hardware::DJIMotorManager::unregister_motor(*m_motor);
        }
        delete m_motor;
        m_motor = nullptr;
    }
    if (m_speedPid) {
        delete m_speedPid;
        m_speedPid = nullptr;
    }
    if (m_positionPid) {
        delete m_positionPid;
        m_positionPid = nullptr;
    }
}

void MotorWorker::initPositionMode()
{
    if (!m_motor) return;

    m_feedback_position = 0.0f;
    m_feedback_rad = 0.0f;

    m_positionPid = new Pid::PidRad(M6020_POSITION_PID_CONFIG, m_feedback_position);
    m_speedPid = new Pid::PidPosition(M6020_SPEED_PID_CONFIG, m_feedback_rad);

    m_motor->setCtrl(*m_speedPid);
    emit statusMessage("位置模式级联控制器已初始化");
}

void MotorWorker::start()
{
    if (m_running) return;

    std::call_once(can_init_flag, []() {
        try {
            IO::io<CAN>.insert("can0");
            qDebug() << "CAN initialized";
        } catch (...) {
            qDebug() << "CAN already initialized or error";
        }
        Hardware::DJIMotorManager::start();
        qDebug() << "DJIMotorManager started";
    });

    if (m_motor) {
        cleanup();
    }

    m_motor = new Hardware::DJIMotor(6020, "can0", m_motorId);
    m_motor->enable();
    emit statusMessage(QString("电机 ID %1 已使能").arg(m_motorId));

    initPositionMode();

    m_running = true;
    m_debugTickCount = 0;
    if (!m_timer) {
        m_timer = new QTimer(this);
        connect(m_timer, &QTimer::timeout, this, &MotorWorker::onControlTick);
    }
    m_timer->start(1);
    emit statusMessage("控制循环已启动");
}

void MotorWorker::stop()
{
    if (!m_running) return;

    m_running = false;
    if (m_timer) {
        m_timer->stop();
    }
    cleanup();
    emit statusMessage("控制循环已停止，资源已释放");
    emit finished();
}

void MotorWorker::setTargetPosition(float position)
{
    m_target_position = position;
    emit statusMessage(QString("目标位置已设置为 %1 rad").arg(position));
}

void MotorWorker::setMaxSpeed(float max_speed)
{
    m_max_speed = max_speed;
    emit statusMessage(QString("最大速度限制已设置为 %1 rad/s").arg(max_speed));
}

void MotorWorker::setPidParams(float kp, float ki, float kd)
{
    if (m_speedPid) {
        m_speedPid->kp = kp;
        m_speedPid->ki = ki;
        m_speedPid->kd = kd;
        m_speedPid->clean();
        emit statusMessage(QString("速度环 PID 已更新: Kp=%1, Ki=%2, Kd=%3").arg(kp).arg(ki).arg(kd));
    } else {
        emit statusMessage("速度环 PID 未初始化");
    }
}

void MotorWorker::setPositionPidParams(float kp, float ki, float kd)
{
    if (m_positionPid) {
        m_positionPid->kp = kp;
        m_positionPid->ki = ki;
        m_positionPid->kd = kd;
        m_positionPid->clean();
        emit statusMessage(QString("位置环 PID 已更新: Kp=%1, Ki=%2, Kd=%3").arg(kp).arg(ki).arg(kd));
    } else {
        emit statusMessage("位置环 PID 未初始化");
    }
}

void MotorWorker::onControlTick()
{
    if (!m_running || !m_motor) {
        return;
    }

    m_feedback_position = m_motor->data_.rotor_angle;
    m_feedback_rad = m_motor->data_.rotor_angular_velocity;

    if (m_positionPid && m_speedPid) {
        m_positionPid->set(m_target_position);
        float speed_target = m_positionPid->out;
        // 应用速度限制
        if (speed_target > m_max_speed) speed_target = m_max_speed;
        if (speed_target < -m_max_speed) speed_target = -m_max_speed;
        m_speedPid->set(speed_target);
        float current_cmd = m_speedPid->out;
        m_motor->set(current_cmd);

        float current = m_motor->motor_measure_.given_current;
        float output_angular_velocity = m_motor->data_.output_angular_velocity;
        float output_linear_velocity = m_motor->data_.output_linear_velocity;

        if (++m_debugTickCount >= 200) {
            m_debugTickCount = 0;
            emit statusMessage(QString("位置模式: target=%1 rad, feedback=%2 rad, speed_cmd=%3 rad/s, current=%4 mA")
                                   .arg(m_target_position)
                                   .arg(m_feedback_position)
                                   .arg(speed_target)
                                   .arg(current));
        }

        emit dataUpdated(m_feedback_position, current, m_target_position, output_angular_velocity, output_linear_velocity);
    }
}