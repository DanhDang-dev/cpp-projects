#include <iostream>

int main()
{   
    std::string name;
    int num;
    
/*   while(name.empty()){
        std::cout << "Enter your name: ";
        std::getline(std::cin, name);
    }
*/
// do while loop = do some block of code first, THEN repeat again if condition is true

/*  std::cout << "Enter the positive number: ";
    std::cin >> num;

    while(num < 0){
        std::cout << "Please try again" << '\n';
        std::cout << "Enter the positive number: ";
        std::cin >> num;
    } 
    
    std::cout << "The number is " << num; 
*/

    do{
        std::cout << "Enter the positive number: ";
        std::cin >> num;
    }while(num < 0);

    std::cout << "The number is " << num; 


    return 0;
}