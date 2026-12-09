#include <iostream> 
#include <string>

// void: hàm không trả về giá trị

void happybirthday(std::string name, int age);

int main()
{
    std::string name;
    std::cout << "Your name is ";
    std::getline(std::cin, name);

    int age;
    std::cout << "Your age is ";
    std::cin >> age;

    //function = a block of reusable code
    happybirthday(name, age);
    happybirthday(name, age);
    happybirthday(name, age);

    return 0;
}

void happybirthday(std::string name, int age){   
    std::cout << "happy birthday to " << name << '\n';
    std::cout << "Your age is " << age << '\n';
}