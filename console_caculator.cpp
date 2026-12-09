#include <iostream> 

int main(){

    char op;
    double num1;
    double num2;
    double result;

    std::cout << "     Caculator" << '\n';
    
    std::cout << "Please enter number 1 ";
    std::cin >> num1;
    std::cout << "Please enter number 2:";
    std::cin >> num2;
    std::cout << "Enter either (+ - * /): ";
    std::cin >> op;

    switch(op){
        case '+':
           result = num1 + num2;
           std::cout << "Here's your result: " << result;
           break;
        case '-':
           result = num1 -num2;
           std::cout << "Here's your result: " << result;
           break;
        case '*':
           result = num1 * num2;
           std::cout << "Here's your result: " << result;
           break;
        case '/':
           result = num1 / num2;
           std::cout << "Here's your result: " << result;
           break;
        default:
           std::cout << "Please try again!";
           break;

           
    }



    return 0;
}