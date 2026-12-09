#include <iostream>

void walk(int steps);

int factorial(int number);

void newyear(int numbers);

int main()
{
/*
    recursion = a programming technique where a function invoke itself from within 
    break a complex concept into a repeatable single step

    iterative vs recursive

    advantages = less code and is cleaner
                useful for sorting and searching alogrithms
    disadvatages = uses more memory, slower
*/

    walk(3);

    std::cout << '\n';

    int number;
    std::cout << "Factorial of: ";
    std::cin >> number;
    
    std::cout << factorial(number);

    std::cout << '\n';

    newyear(5);


    return 0;
}

void walk(int steps){
    if(steps > 0){
        std::cout << "You take a step" << '\n';
        walk(steps - 1);
    }
}

int factorial(int number){
    if(number <= 1){
        return 1;
    }
    return number * factorial(number - 1);

}

void newyear(int numbers){
    for(int i = numbers; i >= 0; i = i - 1){
        std::cout << i << '\n';
    }
    std::cout << "HPNY";
}


