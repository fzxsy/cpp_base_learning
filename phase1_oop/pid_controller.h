//
// Created by 26530 on 2026/4/11.
//

#ifndef C__EXECUTABLE_PID_CONTROLLER_H
#define C__EXECUTABLE_PID_CONTROLLER_H

#include <vector>

class PIDController {
private:
    double Kp, Ki, Kd;
    double prev_error;
    double integral;
    std::vector<double> error_history;

public:
    PIDController(double a, double b, double c);

    void setKp(double a);
    double getKp() const;
    void setKi(double b);
    double getKi() const;
    void setKd(double c);
    double getKd() const;
    double getIntegral() const;
    double getPrevError() const;
    const std::vector<double>& getErrorHistory() const;

    double update(double error, double dt);
};
#endif //C__EXECUTABLE_PID_CONTROLLER_H