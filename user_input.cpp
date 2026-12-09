#include <iostream>

int main(){
    /*
    cout << (insertion operator)
    cin >> (extraction operator)
*/
    
    std::string name;
    int age; 

    std::cout << "What's your FULL name? ";
    std::getline(std::cin >> std::ws, name); 
    //getline() helps you write characters with spaces
    //std:ws giúp dọn bộ đệm 


    std::cout << "What's your age? ";
    std:: cin >> age;

    std::cout << "Hello " << name << std::endl; 
    std::cout << "You are allowed to use this app at this " << age;


    return 0;
}