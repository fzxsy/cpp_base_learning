#include <iostream>
#include <map>
#include "../phase1_oop/pid_controller.h"

void create_tranversal() {
    std::map<std::string, PIDController> joint;
    joint.emplace("joint1", PIDController(10, 5, 2));
    joint.emplace("joint2", PIDController(9, 4, 1.5));
    joint.emplace("joint3", PIDController(8, 3, 1));

    for (auto& p : joint) {
        std::cout << p.second.getKp() << std::endl;
    }
}
void check() {
    std::map<std::string, PIDController> joint;
    joint.emplace("joint1", PIDController(10, 5, 2));
    joint.emplace("joint2", PIDController(9, 4, 1.5));
    joint.emplace("joint3", PIDController(8, 3, 1));

    auto it = joint.find("joint2");
    if (it != joint.end()) {
        std::cout << "found: " << it->second.getKp() << std::endl;
    } else {
        std::cout << "not found" << std::endl;
    }
}
int main() {

    return 0;
}
