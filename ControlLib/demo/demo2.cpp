#include "dji_motor.hpp"
#include "io.hpp"
#include "pid.hpp"
#include "config.hpp"

int main() {
    IO::io<CAN>.insert("can0");
    Hardware::DJIMotorManager::start();


    Hardware::DJIMotor motor(6020, "can0", 1);
    motor.enable();

    Pid::PidPosition pid(M6020_SPEED_PID_CONFIG, motor.data_.output_angular_velocity);
    
    while (true) {
        1>> pid >> motor;
        UserLib::sleep_ms(1);
        printf("实际角速度: %.3f rad/s, 目标电流: %.1f mA, 实际电流: %.1f mA\n", 
 
       motor.data_.output_angular_velocity,  // 实际角速度 (rad/s)
       pid.out,  // PID输出的电流指令
       (float)motor.motor_measure_.given_current);  // 实际电流
    }
}