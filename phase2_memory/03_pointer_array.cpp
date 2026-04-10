//
// Created by 26530 on 2026/4/10.
//
#include <iostream>

int main() {
    // 1. 数组名即首元素地址
    int arr[5] = {10, 20, 30, 40, 50};

    std::cout << "=== array name is its address ===" << std::endl;
    std::cout << "arr     = " << arr     << std::endl;
    std::cout << "&arr[0] = " << &arr[0] << std::endl;
    std::cout << "*arr    = " << *arr    << std::endl;

    // 2. 指针算术
    int* p = arr;
    std::cout << "\n=== ptr arithmetic ===" << std::endl;
    std::cout << "*(p+0) = " << *(p+0) << std::endl;
    std::cout << "*(p+1) = " << *(p+1) << std::endl;
    std::cout << "*(p+2) = " << *(p+2) << std::endl;

    // 3. const int* p：值不可改，指针可改
    int x = 42, y = 99;
    const int* p1 = &x;
    std::cout << "\n=== const int* p1 ===" << std::endl;
    std::cout << "*p1 = " << *p1 << std::endl;
    p1 = &y;             // 可以，指针可改
    std::cout << "*p1 after p1=&y: " << *p1 << std::endl;
    // *p1 = 100;        // 报错，值不可改

    // 4. int* const p：指针不可改，值可改
    int* const p2 = &x;
    std::cout << "\n=== int* const p2 ===" << std::endl;
    *p2 = 100;           // 可以，值可改
    std::cout << "*p2 after *p2=100: " << *p2 << std::endl;
    // p2 = &y;          // 报错，指针不可改

    return 0;
}