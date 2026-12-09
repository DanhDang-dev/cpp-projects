#include <iostream>

int main()
{
    std::string foods[5];
    int size = sizeof(foods)/sizeof(std::string);
    std::string temp;

    for( int i = 0; i < size; i = i + 1 ){
        std::cout << "Type in ur" << " " << i + 1 << " order and if you want to stop press q" << ": ";
        std::getline(std::cin, temp);
        if( temp == "q" ){
            break;
        }
        else{
            foods[i] = temp;
        }
    }

    std::cout << "Here's your following order: \n";
    
    for( int i = 0; !foods[i].empty(); i = i + 1 ){
        std::cout << foods[i] << '\n';
    }

    return 0;
}