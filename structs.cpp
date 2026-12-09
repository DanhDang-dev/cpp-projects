#include <iostream>

struct student{
    std::string name;
    double gpa;
    bool enrolled;
};

int main()
{
/*
    struct = a structure that group related variables under one name
    struct can contain many data types
    variables in the struct are known as "members"
*/

    student student1;
    student1.name = "Jack";
    student1.gpa = 6.5;
    student1.enrolled = true;

    std::cout << student1.name << '\n';
    std::cout << student1.gpa << '\n';
    std::cout << student1.enrolled << '\n'; 

    
    return 0;
}