#include <iostream>

int main(){

    /* 
    type conversion = conversion a value of one data type to another
    Implicit (ngầm hiểu) = automatic
    Explicit (rõ ràng) = Proceed value w/ new data type (int)
*/

    int chocolate_bars = 10;
    int kids = 3;
    double  rewards = chocolate_bars / (double)kids;

    std::cout << rewards;

    return 0;
}