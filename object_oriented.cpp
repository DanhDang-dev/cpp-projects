#include <iostream>

class human{

    public:
        std::string name;
        std::string occupation;
        int age;

    void eat(){
        std::cout << "They're eating" << '\n';
    }

    void drink(){
        std::cout << "They're drinking" << '\n';
    }

};

int main()
{
/*
    Lập trình hướng đối tượng (OOP – Object-Oriented Programming) là một cách viết code 
    bằng cách gom dữ liệu và các chức năng liên quan vào chung một đối tượng.
*/  

    human human1;
    human human2;

    human1.name = "Jack";
    human1.occupation = "Engineer";
    human1.age = 25;

    human2.name = "Stephanie";
    human2.occupation = "Baker";
    human2.age = 18;

    std::cout << human1.name << '\n';
    std::cout << human1.occupation << '\n';
    std::cout << human1.age << '\n';

    human1.eat();
    human1.drink();

    std::cout << human2.name << '\n';
    std::cout << human2.occupation << '\n';
    std::cout << human2.age << '\n';

    human2.eat();
    human2.drink();


    return 0;
}