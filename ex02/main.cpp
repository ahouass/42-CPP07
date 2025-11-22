#include "Array.hpp"
#include <iostream>

int main()
{
    Array<int> empty;
    std::cout << "Empty array size: " << empty.size() << std::endl;
    
    Array<int> arr(5);
    std::cout << "Array size: " << arr.size() << std::endl;
    
    for (unsigned int i = 0; i < arr.size(); i++)
    {
        arr[i] = i * 10;
        std::cout << "arr[" << i << "] = " << arr[i] << std::endl;
    }
    
    Array<int> copy(arr);
    std::cout << "Copy size: " << copy.size() << std::endl;
    for (unsigned int i = 0; i < copy.size(); i++)
    {
        std::cout << "copy[" << i << "] = " << copy[i] << std::endl;
    }

    Array<int> assigned;
    assigned = arr;
    std::cout << "Assigned size: " << assigned.size() << std::endl;
    for (unsigned int i = 0; i < assigned.size(); i++)
    {
        std::cout << "assigned[" << i << "] = " << assigned[i] << std::endl;
    }
    
    arr[0] = 999;
    assigned[0] = 88;
    std::cout << "Original arr[0] = " << arr[0] << std::endl;
    std::cout << "Copy copy[0] = " << copy[0] << std::endl;
    std::cout << "Assigned assigned[0] = " << assigned[0] << std::endl;
    
    std::cout << "\n Testing out of bounds exception:" << std::endl;
    try
    {
        arr[10] = 100;
    }
    catch (const std::exception& e)
    {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }
    
    Array<std::string> strArr(3);
    strArr[0] = "Hello";
    strArr[1] = "World";
    strArr[2] = "!";
    
    for (unsigned int i = 0; i < strArr.size(); i++)
    {
        std::cout << "strArr[" << i << "] = " << strArr[i] << std::endl;
    }
    
    return 0;
}