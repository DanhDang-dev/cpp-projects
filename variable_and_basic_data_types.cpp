#include <iostream>

int main(){

    //this is a comment
    
    /*
    this is a multi-line comment
    */

    // "::" is scope resolution operator (cho phép truy cập hàm)
    std::cout << "I like pizza" << '\n';
    std::cout << "It's really good" << std::endl;

    //interger (whole number)
    int x=5; //declaration
    int y=6;
    int sum = x + y;

    std::cout << x << std::endl;
    std::cout << y << '\n';
    std::cout << sum << '\n';

    //double (number including decimal)
    double price=6.5;
    double tempurature=-1.5;
    double sum1 = x + price;

    std::cout << price << std::endl;
    std::cout << tempurature << '\n';
    std::cout << sum1 << '\n';

    //char (single character)
    char grade='A';
    char word='B';

    std::cout << grade << std::endl;
    std::cout << word << '\n';

    //boolean (only true or false)
    bool power1 = true;
    bool power2 = false;

    std::cout << power1 << '\n';
    std::cout << power2 << '\n';

    //string (objects that represents a sequence of text)
    std::string name="danh";
    std::string food="pizza";
     
    std::cout << "Hi " << name << '\n';
    std::cout << "Hi, my name is " << name << "." << 
" I really like " << food << " and it's often cost " << price; 

    return 0;
}
