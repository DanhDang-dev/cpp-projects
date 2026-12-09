#include <iostream>

int main()
{
    std::string cars[3][3] = {{"Mustang", "Escape", "F-50"},
                            {"Corvette", "Equinox", "Silverado"},
                            {"challerger", "Durango", "Ram 1500"}};
                        
    int rows = sizeof(cars)/sizeof(cars[0]); //dung lượng của toàn bộ cars / dung luong của dòng đầu tiên = 3
    int columns = sizeof(cars[0])/sizeof(cars[0][0]); //dung lượng của dòng đầu tiên/thành phần đầu tiên = 3

    for(int i = 0; i < rows; i = i + 1){
        for(int j = 0; j < columns; j = j + 1){
            std::cout << cars[i][j] << " ";
        }
        std::cout << '\n';
    }

    return 0;
}