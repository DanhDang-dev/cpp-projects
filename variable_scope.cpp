#include <iostream>

int num = 3;

void printnum();

int main()
{
    //local variable = declared inside a function or block {}
    //global variable = declared outside of all function
    
    int num = 2;
    printnum();
    std::cout << num << std::endl;
    std::cout << ::num << '\n';

    return 0;
}

void printnum(){
    int num = 1;
    std::cout << num << '\n';
}