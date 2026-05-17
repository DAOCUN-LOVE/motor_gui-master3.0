#ifndef MOTORWORKER_H
#define MOTORWORKER_H

#include <QObject>
#include <QTimer>
#include <atomic>
#include "dji_motor.hpp"
#include "pid.hpp"
#include "io.hpp"

class MotorWorker : public QObject
{
    Q_OBJECT
public:
    explicit MotorWorker(int motorId, QObject *parent = nullptr);
    ~MotorWorker();

public slots:
    void start();
    void stop();
    void setTargetPosition(float position);
    void setMaxSpeed(float max_speed);
    void setPidParams(float kp, float ki, float kd);
    void setPositionPidParams(float kp, float ki, float kd);

private slots:
    void onControlTick();

signals:
    void dataUpdated(float rpm,
                     float current,
                     float target,
                     float output_angular_velocity,
                     float output_linear_velocity);
    void statusMessage(const QString &msg);
    void finished();

private:
    void cleanup();
    void initPositionMode();

    std::atomic<bool> m_running{false};
    Hardware::DJIMotor* m_motor = nullptr;

    Pid::PidPosition* m_speedPid = nullptr;
    Pid::PidRad* m_positionPid = nullptr;

    QTimer* m_timer = nullptr;

    float m_target_rad = 0.5f;
    float m_feedback_rad = 0.0f;
    float m_target_position = 0.0f;
    float m_feedback_position = 0.0f;
    float m_max_speed = 3.0f;

    int m_motorId;
    bool m_initialized = false;
    int m_debugTickCount = 0;
};

#endif