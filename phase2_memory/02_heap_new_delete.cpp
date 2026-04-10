//
// Created by 26530 on 2026/4/10.
//
#include <iostream>

int main() {
    // 1. 栈 vs 堆
    int a = 42;           // 栈
    int* p = new int(99); // 堆

    std::cout << "=== stack vs heap ===" << std::endl;
    std::cout << "stack a  = " << a  << ", address: " << &a << std::endl;
    std::cout << "heap *p = " << *p << ", address: " << p  << std::endl;

    // 2. 正确释放
    delete p;
    p = nullptr; // 防止野指针

    std::cout << "\n=== delete before reset to nullptr ===" << std::endl;
    if (p == nullptr) {
        std::cout << "p reset to nullptr，safe" << std::endl;
    }

    // 3. new/delete 数组
    int* arr = new int[5]{10, 20, 30, 40, 50};

    std::cout << "\n=== heap array ===" << std::endl;
    for (int i = 0; i < 5; i++) {
        std::cout << "arr[" << i << "] = " << arr[i] << std::endl;
    }

    delete[] arr; // 注意：数组用 delete[]
    arr = nullptr;

    return 0;
}