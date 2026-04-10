//
// Created by 26530 on 2026/4/10.
//
#include <iostream>
#include <memory>

class PIDController {
private:
    double Kp, Ki, Kd;
    double prev_error = 0.0;
    double integral   = 0.0;

public:
    PIDController(double kp, double ki, double kd) : Kp(kp), Ki(ki), Kd(kd) {}

    void setKp(double a) { if (a > 0) Kp = a; }
    void setKi(double b) { if (b > 0) Ki = b; }
    void setKd(double c) { if (c > 0) Kd = c; }

    double getKp()       const { return Kp; }
    double getKi()       const { return Ki; }
    double getKd()       const { return Kd; }
    double getIntegral() const { return integral; }
    double getPrevError()const { return prev_error; }

    double compute(double error, double dt) {
        integral    += error * dt;
        double derivative = (error - prev_error) / dt;
        prev_error   = error;
        return Kp * error + Ki * integral + Kd * derivative;
    }
};

int main() {
    // 1. unique_ptr 创建 PIDController
    auto pid = std::make_unique<PIDController>(1.0, 0.1, 0.05);

    std::cout << "=== unique_ptr base ===" << std::endl;
    std::cout << "Kp = " << pid->getKp() << std::endl;
    std::cout << "Ki = " << pid->getKi() << std::endl;
    std::cout << "Kd = " << pid->getKd() << std::endl;

    // 2. 调用 compute
    double output = pid->compute(1.0, 0.01);
    std::cout << "\n=== compute output ===" << std::endl;
    std::cout << "output = " << output << std::endl;

    // 3. unique_ptr 不可复制，只能转移
    std::cout << "\n=== ownership transferred ===" << std::endl;
    auto pid2 = std::move(pid);       // pid 转移给 pid2
    std::cout << "pid  is null: " << (pid  == nullptr ? "true" : "false") << std::endl;
    std::cout << "pid2 Kp = "    << pid2->getKp() << std::endl;

    // 4. 离开作用域自动释放，无需 delete
    return 0;
}