#include <iostream>

    // Namespace provides solution for preventing name conflicts in large projects.
    namespace first{
        int x = 1;
    }
    namespace second{
        int x = 2;
    }


int main() {

    // The const keyword specifies that the variable's value is constant which means the complie
    // is not allowed to modyfied it.

    const double pi = 3.14;
    const int light_speed = 299792458;
    double circumference = 2 * pi * second::x;

    std::cout << circumference << " cm" << '\n';
    std::cout << light_speed << " m/s" << '\n';
    std::cout << second::x; 

    return 0;
}