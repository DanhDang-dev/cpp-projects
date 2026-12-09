#include <iostream>

void sort( int array[], int size );

int main()  
{
    int array[] = {1, 5, 3, 2, 4, 6, 8, 7, 10, 9};
    int size = sizeof(array)/sizeof(int);

    std::cout << "before: ";
    for( int a = 0; a < size; a = a + 1){
        std::cout << array[a] << " ";
    }

    sort(array, size);

    std::cout << "\nafter: ";
    sort(array, size);
    for( int b = 0; b < size; b = b +1){
        std::cout << array[b] << " ";
    }


    return 0;
}

void sort( int array[], int size ){
    
    int temp; //temporary
    for( int i = 0; i < size - 1; i = i + 1 ){
        for( int j  = 0; j < size - i - 1; j = j + 1 ){
            if( array[j] > array[j + 1] ){
                temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;
            }
        }
    }
}