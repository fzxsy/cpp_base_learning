//
// Created by 26530 on 2026/4/10.
//

#include <iostream>

int main() {
    // 1. 基础：地址与解引用
    int x = 42;
    int* p = &x;

    std::cout << "=== base ===" << std::endl;
    std::cout << "x   = " << x   << std::endl;
    std::cout << "&x  = " << &x  << std::endl;
    std::cout << "p   = " << p   << std::endl;
    std::cout << "*p  = " << *p  << std::endl;

    // 2. 通过指针修改值
    *p = 100;
    std::cout << "\n=== change value by pointer ===" << std::endl;
    std::cout << "x after *p=100: " << x << std::endl;

    // 3. 指针重新指向
    int y = 99;
    p = &y;
    std::cout << "\n=== pointer repoint ===" << std::endl;
    std::cout << "*p after p=&y: " << *p << std::endl;

    // 4. nullptr
    int* p2 = nullptr;
    std::cout << "\n=== nullptr ===" << std::endl;
    if (p2 != nullptr) {
        std::cout << "*p2 = " << *p2 << std::endl;
    } else {
        std::cout << "p2 is nullptr, skip dereference" << std::endl;
    }

    return 0;
}