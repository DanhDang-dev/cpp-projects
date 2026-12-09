#include <iostream>

enum planetRadius{
    Mercury = 2,
    Mars = 3,
    Venus = 6,
    Earth = 6,
    Neptune = 24,
    Uranus = 25,
    Saturn = 58,
    Jupiter = 69,
};

int main()
{
/*
    enums = a user-defined data type that consists
    of paired name-interger constants.
    GREAT if you have a set of potential options
*/

    int a;
    std::cout << "Type in the radius of your planet (10^3 km): ";
    std::cin >> a;

    switch(a){
        case Mercury:
            std::cout << "It is Mercury";
            break;
        case Mars:
            std::cout << "It is Mars";
            break;
    }
    

    return 0;
}