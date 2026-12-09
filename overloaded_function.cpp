#include <iostream>

//void bakepizza(std::string topping1, std::string topping2);
void bakepizza(std::string topping1);
void bakepizza(std::string topping1, std::string topping2);

int main()
{   
    std::string topping1;
    std::string topping2;
    int num;
    std::cout << "How many topping do you want? (1 or 2) ";
    std::cin >> num;
    switch(num){
        case 1:
            std::cout << "Add first topping: ";
            std::cin >> topping1; 
            bakepizza(topping1);
            break;
        case 2:
            std::cout << "Add first topping: ";
            std::cin >> topping1;
            std::cout << "Add second topping: ";
            std::cin >> topping2;
            bakepizza(topping1, topping2);
            break;
        default: 
        std::cout << "Please try again";
    }


    return 0;
}

/*void bakepizza(std::string topping1, std::string topping2){
    std::cout << "Here is your ";
    if(!topping2.empty()){
        std::cout << topping1;
        std::cout << " and " << topping2 << " pizza";
    }
    else{
        std::cout << topping1 << " pizza";
    }
    std::cout << '\n';
} */


void bakepizza(std::string topping1)
{
std::cout << "Here is your pizza with "
<< topping1 << '\n';
}

void bakepizza(std::string topping1, std::string topping2)
{
std::cout << "Here is your pizza with "<< topping1 << " and " << topping2 << '\n';
}