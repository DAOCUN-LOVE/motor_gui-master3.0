#include "dji_motor.hpp"
#include "io.hpp"

int main() {
    IO::io<CAN>.insert("can0");
    Hardware::DJIMotorManager::start();

    Hardware::DJIMotor motor(6020, "can0", 1);
    motor.enable();

    while (true) {
        motor.set(5000);
        UserLib::sleep_ms(1);
printf("rpm: %f, current: %f\n", 
       (float)motor.motor_measure_.speed_rpm, 
       (float)motor.motor_measure_.given_current);
    }
}