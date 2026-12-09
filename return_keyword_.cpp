#include <iostream>
#include <cmath>
#include <string>

double square(double length);
double cube(double length);
std::string fullname(std::string firstname, std::string lastname);

int main()
{
    /*
    return = return a value back to the spot
    where you called the encompassing function
    */

    double length;
    std::string firstname;
    std::string lastname; 

    std::cout << "The length is: ";
    std::cin >> length;
    std::cout << "Your first name is: ";
    std::cin >> firstname;
    std::cout << "Your last name is: ";
    std::cin >> lastname;

    std::cout << "Area = " << square(length) << " cm^2" << std::endl;
    std::cout << "Volume = " << cube(length) << " cm^3" << '\n';
    std::cout << "Fullname is " << fullname(firstname, lastname);

    return 0;
}
double square(double length){
    return length * length;
}
double cube(double length){
    return pow(length, 3);
}
std::string fullname(std::string firstname, std::string lastname){
    return firstname +  " " + lastname;
}
