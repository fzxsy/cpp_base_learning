#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include "../phase1_oop/pid_controller.h"

void demo_max_min() {
    std::vector<double> errors = {1.0, 0.8, 0.5, -0.3, 0.2, -0.1};
    double max_err = *std::max_element(errors.begin(), errors.end());
    double min_err = *std::min_element(errors.begin(), errors.end());
    std::cout << "max: " << max_err << std::endl;
    std::cout << "min: " << min_err << std::endl;
}

void demo_sort() {
    std::vector<double> errors = {1.0, 0.8, 0.5, -0.3, 0.2, -0.1};
    std::sort(errors.begin(), errors.end());
    std::cout << "升序: ";
    for (double e : errors) std::cout << e << " ";
    std::cout << std::endl;

    std::sort(errors.begin(), errors.end(), std::greater<double>());
    std::cout << "降序: ";
    for (double e : errors) std::cout << e << " ";
    std::cout << std::endl;
}

void demo_accumulate() {
    std::vector<double> errors = {1.0, 0.8, 0.5, -0.3, 0.2, -0.1};
    double sum = std::accumulate(errors.begin(), errors.end(), 0.0);
    std::cout << "sum: " << sum << std::endl;
}

void algo_pid() {
    PIDController pid(20, 10, 5);
    double error = 10.0;
    for (int i = 0; i < 10; i++) {
        pid.update(error, 0.01);
        error -= 1.0;
    }
    const std::vector<double>& errors = pid.getErrorHistory();
    double max_error = *std::max_element(errors.begin(), errors.end());
    double min_error = *std::min_element(errors.begin(), errors.end());
    double sum_error = std::accumulate(errors.begin(), errors.end(), 0.0);
    std::cout << "max: " << max_error << std::endl;
    std::cout << "min: " << min_error << std::endl;
    std::cout << "sum: " << sum_error << std::endl;
    std::cout << "avg: " << sum_error / errors.size() << std::endl;
}

int main() {
    demo_max_min();
    demo_sort();
    demo_accumulate();
    algo_pid();
    return 0;
}