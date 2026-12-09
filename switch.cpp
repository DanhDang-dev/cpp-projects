#include <iostream> 

int main()
{

    /*switch = alternative to using many "else if" statesments
    compare one value to other cases
    trong C++ là cấu trúc rẽ nhánh dùng để so sánh giá trị của một biểu thức với nhiều trường hợp (case) 
    khác nhau và thực thi khối lệnh tương ứng
    */

    int month;
    char grade;

    std::cout << "Enter your grade" << '\n';
    std::cin >> grade;

    switch(grade){
        case 'A':
           std::cout << "Great job!";
           break;
        case 'B':
            std::cout << "Good!";
            break;
        case 'C':
            std::cout << "Try more!";
            break;
        case 'D':
            std::cout << "Learn more";
            break;
        default:
            std::cout << "Please try again";
            break;

    }
    
    std::cout << '\n';
    
    std::cout << "Enter the month: ";
    std::cin >> month;

    switch(month){
        case 1:
           std::cout << "It is January";
           break;
        case 2:
           std::cout << "It is February";
           break;
        default:
           std::cout << "Please try again!";
    }
    
    return 0;
}