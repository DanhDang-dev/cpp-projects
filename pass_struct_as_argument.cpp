#include <iostream>

struct car{
    std::string name;
    int year;
    std::string color;
};

void printCar(car car);

int main()
{

    car car1;
    car car2;

    car1.name = "Mustang";
    car1.year = 2026;
    car1.color = "Red";

    car2.name = "Toyota";
    car2.year = 2024;
    car2.color = "Blue";

    printCar(car1);
    printCar(car2);

    return 0;
}

void printCar(car car){
    std::cout << car.name << '\n';
    std::cout << car.year << '\n';
    std::cout << car.color << '\n';    
}