#include <iostream>

int main()
{
    /* sizeof() = determines the size in bytes of a: variable,
    data type, class, objects, etc
    */

    char names[] = {'A', 'B', 'C'};
    std::cout << sizeof(names)/sizeof(char) << " bytes\n";

    double gpa[] = { 1, 2, 3.5 };
    std::cout << sizeof(gpa)/sizeof(double) << " bytes";

    return 0;   
}