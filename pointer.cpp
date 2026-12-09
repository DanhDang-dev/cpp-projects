#include <iostream>

int main()
{
    /*
    pointers = variable that stores a memory address of another variable  
            sometimes it's easier to work w/ and address
    
    & address-of operator
    * dereference opertor
    
    */

    std::string name = "danh";
    int age = 18;
    std::string freepizaa[3] = {"pizza1", "pizza2", "pizza3"};
    
    std::string *pName = &name;
    int *pAge = &age;
    std::string *pFreepizza = freepizaa;

    std::cout << *pName << '\n';
    std::cout << &name;




    return 0;
}