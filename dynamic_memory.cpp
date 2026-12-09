#include <iostream>

int main()
{
/*
    dynamic memory = memory that is allocated after the program is already compiled and running.
            Use the 'new' operator to allocate memory in the heap rather than the stack
            Useful when we don't know how much memory we will need. Makes our programs more
        flexible, especially when accepting user input
*/

    int *pNum = NULL;
    char *pGrades = NULL;
    int a;
    std::cout << "How many grades to enter in? ";
    std::cin >> a;

    pNum = new int;
    pGrades = new char[a];

    for(int i = 0; i < a; i = i + 1){
        std::cout << "Enter grades #" << i + 1 << ": ";
        std::cin >> pGrades[i];
    }

    std::cout << '\n';

    std::cout << "Here's your grade" << '\n';

    for(int i = 0; i < a; i = i + 1){
        std::cout << "Grades #" << i + 1 << ": ";
        std::cout << pGrades[i] << '\n';
    }

    std::cout << '\n';

    *pNum = 21;

    std::cout << "address: " << pNum << '\n';
    std::cout << "value: " << *pNum << '\n';

    delete pNum;
    delete[] pGrades;

    return 0;
}