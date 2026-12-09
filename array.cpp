#include <iostream>

int main()
{
    /* array = a data structures that can hold mutiple values,
    values are accessed by an index number
    */
    
    std::string cars[3];
    std::cin >> cars[0];
    cars[1] = "Vinfast";
    cars[2] = "Toyota";
    std::cout << cars[3];

    std::cout << cars[0] << '\n';
    std::cout << cars[1] << '\n';
    std::cout << cars[2] << '\n';

    double prices[3];
    prices[0] = 1;
    prices[1] = 2;
    prices[2] = 3.50;

    std::cout << prices[0] << '\n';
    std::cout << prices[1] << '\n';
    std::cout << prices[2] << '\n';

    return 0;

    
}