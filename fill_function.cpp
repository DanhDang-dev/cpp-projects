#include <iostream>

int main()
{
    /*
        fill() = fills a range of elements w/ a specified value
        fill(begin, end, value)
    */

    int size;
    std::cout << "How many do you want (type in odd number > 1)? ";
    std::cin >> size;

    std::string foods[size];

    fill( foods, foods + (size/3), "pizza" );
    fill( foods + (size/3), foods + (size/3)*2, "burger" );
    fill( foods + (size/3)*2, foods + size, "banana" );

    for( std::string food : foods ){
        std::cout << food << '\n';
    }

    return 0;
}