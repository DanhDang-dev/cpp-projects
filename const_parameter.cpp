#include <iostream>
#include <windows.h>

void print(const std::string &name, const int &age);

int main()
{
    SetConsoleOutputCP(CP_UTF8);

    /*
    const parameter = parameter that is effectively read-only 
        code is more secure and conveys intent
        useful for references and pointer 
    */

    std::string name;
    std::cout << "Nhập tên: ";
    std::cin >> name;
    std::cout << "Nhập tuổi: ";
    int age;
    std::cin >> age;

    print(name, age);

    return 0;
}

void print(const std::string &name, const int &age){
    std::cout << name << '\n';
    std::cout << age << '\n';
}