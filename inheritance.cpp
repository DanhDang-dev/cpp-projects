#include <iostream>
#include <cmath>

const double pi= 3.14159265358979323846;

class animal{
    public:
        void alive(bool alive){
            if(alive == true){
                std::cout << "They're still alive" << '\n';
            }
            else{
                std::cout << "They're dead" << '\n';
            }
        };

        void eating(){
            std::cout << "They're eating" << '\n';
        };
};

class cat : public animal{
    public:
        void meow(){
            std::cout << "Meow Meow" << '\n';
        };
};

class dog : public animal{
    public:
        void bark(){
            std::cout << "Goof Goof" << '\n';
        };
};

class shape{
    public:
        double area;
        double volume;
};

class cube : public shape{
    public:
        double side;
        
        cube(double side){
            this->side = side;
            this->area = side * side * 6;
            this->volume = pow(side, 3);
        }
};

class sphere : public shape{
    public:
        double radius;
        
        sphere(double radius){
            this->radius = radius;
            this->area = 4 * pi * pow(radius, 2);
            this->volume = (4/3.0) * pi * pow(radius, 3);
        }
};

int main()
{
/*
    inheritance = a class can recieve attributes and methods from another class
                Ex: children classes inherit from parent classes
                Helps to reuse similar code found within mutiple classes
*/
    cat cat1;
    dog dog1;
    
    cat1.alive(true);
    cat1.eating();
    cat1.meow();

    dog1.alive(true);
    dog1.eating();
    dog1.bark();

    std::cout << '\n';

    double a;

    do{
        std::cout << "Enter your side: ";
        std::cin >> a;

        if(a < 0){
            std::cout << "Please try again!" << '\n';
        }
    }while(a < 0);

    cube cube1(a);
    std::cout << "The area of a cube is " << cube1.area << '\n';
    std::cout << "The volume a cube is " << cube1.volume << '\n';

    sphere sphere1(a);
    std::cout << "The area of a sphere is " << sphere1.area << '\n';
    std::cout << "The volume of a sphere is " << sphere1.volume << '\n';

    return 0;
}