#include <iostream>
#include "pid_controller.h"

PIDController::PIDController(double a, double b, double c)
    : Kp(a), Ki(b), Kd(c), prev_error(0.0), integral(0.0) {}

void PIDController::setKp(double a) { if (a > 0) Kp = a; }
double PIDController::getKp() const { return Kp; }
void PIDController::setKi(double b) { if (b > 0) Ki = b; }
double PIDController::getKi() const { return Ki; }
void PIDController::setKd(double c) { if (c > 0) Kd = c; }
double PIDController::getKd() const { return Kd; }
double PIDController::getIntegral() const { return integral; }
double PIDController::getPrevError() const { return prev_error; }

const std::vector<double>& PIDController::getErrorHistory() const {
    return error_history;
}

double PIDController::update(double error, double dt) {
    error_history.push_back(error);  // ← 新增
    integral += error * dt;
    double derivative = (error - prev_error) / dt;
    prev_error = error;
    return Kp * error + Ki * integral + Kd * derivative;
}