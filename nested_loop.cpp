#include <iostream> 

int main()
{
/*  for( int i = 1; i <= 3; i = i + 1){
        for( int j = 1; j <= 10; j = j + 1){
        std::cout << j << " ";
        }
        std::cout << std::endl;
        
    }
*/  

    int rows;
    int collumns;
    char symbol;

    std::cout << "How many rows do you want? ";
    std::cin >> rows;
    std::cout << "How many collumns do you want? ";
    std::cin >> collumns;
    std::cout << "What's symbol do you want? ";
    std::cin >> symbol; 

    for (int i = 1; i <= rows; i = i + 1){
        for (int j = 1; j <= collumns; j = j + 1){
            std::cout << symbol;
        }
        std::cout << std::endl;
    }



    return 0;
}