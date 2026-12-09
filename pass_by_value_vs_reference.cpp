#include <iostream>

void swap(std::string &x, std::string &y);

int main()
{
    std::string x = "danh";
    std::string y = "duyen";

    swap(x,y);

    std::cout << &x << '\n';
    std::cout << &y << '\n';

    return 0;
}

void swap(std::string &x, std::string &y){
    std::string temp;
    temp = x;
    x = y;
    y = temp;
}