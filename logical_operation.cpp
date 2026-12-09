#include <iostream>

int main()
{
    int temp;
    char grade;
    bool sunny = false;

    std::cout << "Please enter the temperature: ";
    std::cin >> temp;
    std::cout << "Please enter your grade: ";
    std::cin >> grade; 
    
    //&& = check if two conditions are true
    if(temp > 0 && temp < 30){
        std::cout << "Good temperature!\n";
    }

    else{
        std::cout << "The temperature is bad!\n" ;
    }
    

    // || = check if at least 1 in 2 conditions is true
    if(grade == 'A' || grade == 'B'){
        std::cout << "Good grade!\n";
    }

    else{
        std::cout << "Your grade is bad\n";
    }
    
    // ! = if it's true, it becomes false and vice versa
    if(sunny){
        std::cout << "It's cloudy today\n";
    }
    else{
        std::cout << "It's sunny today\n";
    }
    

    return 0;
}