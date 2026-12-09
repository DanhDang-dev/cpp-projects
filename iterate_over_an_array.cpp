#include <iostream>

int main()
{
    std::string students[] = {
        "Danh",
        "Duc",
        "An",
        "Khanh",
    };

    char grades[] = {
        'A',
        'B',
        'C',
        'D',
        'F',
    };

    for( int i = 0; i < sizeof(students)/sizeof(std::string); i = i + 1){
        std::cout << students[i] << '\n';
    }
    for( int j = 0; j < sizeof(grades)/sizeof(char); j = j + 1){
        std::cout << grades[j] << '\n';
    }

    return 0;
}