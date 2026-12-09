#include <iostream>

int main()
{
/*
    null value = a special value that means something has no value
            when a pointer is holding a null value, 
            that pointer is not pointing at anything (null pointer)

    nullptr = keyword represents a null pointer literal

    nullptr are helpful when determining if an address was
    successfully assigned to a pointer

    when using pointers, be careful that your code isn't dereferencing nullptr 
    or pointing to free memory this will cause undefined behavior
*/


    int* p = nullptr;
    std::cout << p << '\n'; // Một số compiler có thể in ra 0

    return 0;
}