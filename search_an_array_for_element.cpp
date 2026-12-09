#include <iostream>

int searchArray(char grades[],  int size, char element);

int main()
{
    char grades[] = { 'A', 'B', 'C', 'D', 'E', 'F' };
    int size = sizeof(grades)/sizeof(char);
    char element;

    std::cout << "Enter the element your search for: ";
    std::cin >> element;  

    int index = searchArray( grades, size, element);

    std::cout << "Your index is ";
    std::cout << index;


    return 0;
}   

int searchArray( char grades[], int size, char element ){

    for( int i = 0; i < size; i = i + 1){
        if( grades[i] == element ){
            return i;
    }
    }

    return -1;
}

