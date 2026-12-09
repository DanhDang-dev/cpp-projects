#include <iostream>

int main()
{
    /* 
        memory address = a location in memory where data is restored
        a memory address can be accessed w/ & (address-of operator)
    */

    std::string name = "danh";
    int age = 18;
    bool student = true;

    std::cout << &name << '\n';
    std::cout << &age << '\n';
    std::cout << &student;

    return 0;
}