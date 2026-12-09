#include <iostream>

namespace cakes {
    double price= 5.5;
    double weight= 500.50;
}

int main(){
    /* arithmetic operators = return the result of a specific arithmetic operations
    (+ - * /)
    thứ tự ưu tiên: parenthesis (số trong ngoặc đơn) -> multiplication and division 
                -> addition and subtraction
*/
    
    int students = 20;
    int dolphins = 15;

    students+=1;
    dolphins-=2;
    cakes::price*=2;

    std::cout << students << std::endl;
    std::cout << dolphins << '\n';
    std::cout << cakes::price << " USD, " << cakes::weight << " grams";

}
