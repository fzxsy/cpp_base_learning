#include <iostream>
#include <stdexcept>

void setPIDGain(double gain) {
    if (gain <= 0) throw std::invalid_argument("gain must be positive");
    std::cout << "gain set to: " << gain << std::endl;
}

int main() {
    try {
        setPIDGain(1.0);
        setPIDGain(-1.0);
    } catch (const std::invalid_argument& e) {
        std::cout << "error: " << e.what() << std::endl;
    }
    return 0;
}