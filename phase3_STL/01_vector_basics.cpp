#include <iostream>
#include <vector>
#include "../phase1_oop/pid_controller.h"

void demo_basic() {
    std::vector<double> errors;//create dynamic array
    errors.push_back(0.5);//add elements at the end,if memory is not enough, it will allocate a new block of memory,
    errors.push_back(1.2);//copy the old elements to the new block, and then add the new element.
    errors.push_back(-0.3);//This is why the time complexity of push_back can be O(n) in the worst case, but O(1) on average.
    std::cout << "size: " << errors.size() << std::endl;//.size()check how many elements were stored
}

void demo_capacity() {
    std::vector<double> errors;
    for (int i = 0; i < 10; i++) {
        errors.push_back(i * 0.1);
        std::cout << "size: " << errors.size()
                  << "  capacity: " << errors.capacity() << std::endl;//.capacity() check how many elements the currently allocated memory can hold
    }
}

void demo_reserve() {
    std::vector<double> errors;
    errors.reserve(10);//pre-allocate memory for a certain number elements
    for (int i = 0; i < 10; i++) {
        errors.push_back(i * 0.1);
        std::cout << "size: " << errors.size()
                  << "  capacity: " << errors.capacity() << std::endl;
    }
}

void demo_pid_history() {
    PIDController pid(1.0, 0.1, 0.05);
    pid.update(1.0, 0.01);
    pid.update(0.8, 0.01);
    pid.update(0.5, 0.01);

    double sum = 0.0;
    for (double e : pid.getErrorHistory()) {
        std::cout << e << std::endl;
        sum += e;
    }
    std::cout << "avg: " << sum / pid.getErrorHistory().size() << std::endl;//compute average
}

int main() {
    demo_basic();
    demo_capacity();
    demo_reserve();
    demo_pid_history();
    return 0;
}
