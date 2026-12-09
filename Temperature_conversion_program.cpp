#include <iostream>

int main() 
{
    double temp;
    char unit;

    std::cout << "    Temperature conversion \n";
    std::cout << "What's unit would you convert to: ";
    std::cin >> unit;  
    
   /* std::cout << "What's the temp? ";
      std::cin >> temp;
   */

   /* switch(unit){
        case 'C':
            std::cout << (temp - 32) / 1.8 << " C";
            break;
        case 'F':
            std::cout << temp * 1.8 + 32 << " F";
            break;
        default:
            std::cout << "Try again!";
            break;
    } 
    */

    if( unit == 'F' || unit == 'f'){
        std::cout << "Type your celcius temperature: ";
        std::cin >> temp;

        temp = temp * 1.8 + 32;
        std::cout << temp;
    }

    else if( unit == 'C' || unit == 'c'){
        std::cout << "Type your farenheit temperature: ";
        std::cin >> temp; 

        temp = (temp - 32) / 1.8;
        std::cout << temp;
    }

    else{
        std::cout << "Please try again";
    }


    return 0;
}