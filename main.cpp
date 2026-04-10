#include <iostream>
#include <memory>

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

    double compute(double error, double dt) {
        integral += error * dt;
        double derivative = (error - prev_error) / dt;
        prev_error = error;
        double output = Kp * error +Ki * integral +Kd * derivative;
        return output;
    }


};


int main() {
    return 0;
}