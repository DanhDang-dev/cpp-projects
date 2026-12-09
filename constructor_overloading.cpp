#include <iostream>

class pizza{
    public:
        std::string topping1;
        std::string topping2;

    pizza(std::string topping1, std::string topping2){
        this->topping1 = topping1;
        this->topping2 = topping2;
    };

    pizza(std::string topping1){
        this->topping1 = topping1;
    };
};

int main()
{
/*
    overloaded constructions = mutiple constructors w/ same name but different parameters   
                                allow for varying arguments when instantiating an objects.
*/
    pizza pizza1("pepperoni");
    pizza pizza2("mushroom", "pepperoni");

    std::cout << "pizza1:" << '\n';
    std::cout << pizza1.topping1 << '\n';

    std::cout << "pizza2: " << '\n';
    std::cout << pizza2.topping1 << '\n';
    std::cout << pizza2.topping2 << '\n';


    return 0;
}