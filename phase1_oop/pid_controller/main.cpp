#include <iostream>

class PIDController {
private:
    double Kp = 20, Ki = 5, Kd = 7;
    double prev_error = 0.0;
    double integral = 0.0;

public:
    PIDController(double a, double b, double c) : Kp(a), Ki(b), Kd(c) {}

    void setKp(double a) {if (a > 0) {Kp = a;}}
    double getKp() const {return Kp;}
    void setKi(double b) {if (b > 0) {Ki = b;}}
    double getKi() const {return Ki;}
    void setKd(double c) {if (c > 0) {Kd = c;}}
    double getKd() const {return Kd;}
    double getIntegral() const {return integral;}
    double getPrevError() const {return prev_error;}

    double update(double error, double dt) {
        integral += error * dt;
        double derivative = (error - prev_error) / dt;
        prev_error = error;
        double output = Kp * error +Ki * integral +Kd * derivative;
        return output;
    }
};

int main() {
    PIDController pid(1.0, 0.1, 0.05);
    pid.update(1.0, 0.01);
    pid.setKp(-1);
    std::cout << pid.getKp() << std::endl;
    return 0;
}
