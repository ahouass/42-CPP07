#include "iter.hpp"
#include <iostream>
#include <string>

template<typename T>
void increment(T &element) {
    element += 1;
}

template<typename T>
void printElement(const T &element) {
    std::cout << element << " ";
}

void doubleValue(int &n) {
    n *= 2;
}

int main() {
    std::cout << "=== Testing with int array ===" << std::endl;
    int intArray[] = {1, 2, 3, 4, 5};
    int length = 5;

    std::cout << "Original array: ";
    iter(intArray, length, printElement<int>);
    std::cout << std::endl;

    std::cout << "After increment: ";
    iter(intArray, length, increment<int>);
    iter(intArray, length, printElement<int>);
    std::cout << std::endl;

    std::cout << "After doubling: ";
    iter(intArray, length, doubleValue);
    iter(intArray, length, printElement<int>);
    std::cout << std::endl;

    std::cout << "\n=== Testing with string array ===" << std::endl;
    std::string strArray[] = {"hello", "world", "cpp", "template"};
    int strLength = 4;

    std::cout << "String array: ";
    iter(strArray, strLength, printElement<std::string>);
    std::cout << std::endl;

    std::cout << "\n=== Testing with const array ===" << std::endl;
    const int constArray[] = {10, 20, 30};
    int constLength = 3;

    std::cout << "Const array (read-only): ";
    iter(constArray, constLength, printElement<int>);
    std::cout << std::endl;

    std::cout << std::endl;

    return 0;
}