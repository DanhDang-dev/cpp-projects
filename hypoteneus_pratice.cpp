#include <iostream>
#include <cmath>

int main(){
    double lega = 3;
    double legb = 4;
    double hypoteneusc;

    //hypoteneusc = sqrt(pow(lega,2) + pow(legb,2));
    hypoteneusc = pow(lega,2) + pow(legb,2);

    std::cout << lega << "^2 + ";
    std::cout << legb << "^2 = ";
    std::cout << hypoteneusc << '\n';
    std::cout << sqrt(hypoteneusc) << '\n';


    double a;
    double b;
    double c;

    std::cout << "Enter side a: ";
    std::cin >> a;
    std::cout << "Enter side b: "; 
    std::cin >> b; 
    c = sqrt(pow(a,2) + pow(b,2));
    std::cout << "The hypoteneus c is " << c;

    return 0;
}