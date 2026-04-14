#include <iostream>

template<typename T>
class PIDController {
private:
    T Kp, Ki, Kd;
    T integral;
    T prev_error;

public:
    PIDController(T kp, T ki, T kd)
        : Kp(kp), Ki(ki), Kd(kd), integral(0), prev_error(0) {}

    T update(T error, T dt) {
        integral += error * dt;
        T derivative = (error - prev_error) / dt;
        prev_error = error;
        return Kp * error + Ki * integral + Kd * derivative;
    }
};
//The template of classfication need explicit declaration
//but template of function does not
int main() {
    PIDController<double> pid_d(1.0, 0.1, 0.05);
    PIDController<float> pid_f(1.0f, 0.1f, 0.05f);

    std::cout << pid_d.update(1.0, 0.01) << std::endl;
    std::cout << pid_f.update(1.0f, 0.01f) << std::endl;

    return 0;
}