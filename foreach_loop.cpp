#include <iostream>

int main()
{
    char grades[] = { 'A', 'B', 'C' };
    
    for( char abc : grades ){
        std::cout << abc << '\n';
    }


    return 0;
}