#include <iostream>

int main()
{
    //Ternary operator? = replacement of if/else statement
    //condition ? expression 1: expression 2; 

    int A;
    int C;

    std::cout << "Please type A: ";
    std::cin >> A;
    C = A % 2;

    C >= 1 ? std::cout << "Odd": std::cout << "Even" << '\n';

    
    std::string input;

    std::cout << "Please type true or false " << '\n';
    std::cin >> input; 

    bool isTrue = (input == "True") ? true: false; 

    //isTrue ? std::cout << "Đúng rồi": std::cout << "Sai rồi";
    std::cout << (isTrue ? "Đúng rồi": "Sai rồi");



    return 0;
}