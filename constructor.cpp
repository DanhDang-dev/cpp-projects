#include <iostream>

class student{

    public:
        std::string name;
        int age;
        double gpa;

    student(std::string name, int age, double gpa){     //tên constructor phải giống hoàn toàn tên class
        this->name = name;
        this->age = age;
        this->gpa = gpa;
    }; 
};

int main()
{
/*
    Constructor (hàm khởi tạo) trong C++ là một phương thức đặc biệt được gọi tự động ngay khi 
    một đối tượng của lớp (class) được tạo ra.
*/

    student student1("Jack", 15, 3.5);
    student student2("Sophia", 18, 4.0);

    std::cout << student1.name << '\n'<<
                 student1.age << '\n' <<
                 student1.gpa << '\n';

    std::cout << student2.name << '\n'
            << student2.age << '\n'
            << student2.gpa << '\n';
    return 0;
}