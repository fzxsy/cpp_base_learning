//
// Created by 26530 on 2026/4/10.
//
#include <iostream>

// 传值：拷贝，不影响原变量
void byValue(int x) {
    x = 100;
}

// 传引用：操作原变量
void byRef(int& x) {
    x = 100;
}

// const引用：只读，不拷贝
void printValue(const int& x) {
    std::cout << "value = " << x << std::endl;
    // x = 100; // 报错，只读
}

int main() {
    // 1. 引用是别名
    int x = 42;
    int& ref = x;
    ref = 100;
    std::cout << "=== referance is another name ===" << std::endl;
    std::cout << "x after ref=100: " << x << std::endl;

    // 2. 引用不可重绑定
    int y = 99;
    ref = y; // 不是重绑定，是把y的值赋给x
    std::cout << "\n=== reference can not be rebinded ===" << std::endl;
    std::cout << "x after ref=y: " << x << std::endl; // x变成99，不是ref改指向

    // 3. 传值 vs 传引用
    int a = 42, b = 42;
    byValue(a);
    byRef(b);
    std::cout << "\n=== pass by value vs pass by reference ===" << std::endl;
    std::cout << "a after byValue: " << a << std::endl; // 42，未改变
    std::cout << "b after byRef:   " << b << std::endl; // 100，已改变

    // 4. const引用
    std::cout << "\n=== const reference ===" << std::endl;
    printValue(a);

    return 0;
}