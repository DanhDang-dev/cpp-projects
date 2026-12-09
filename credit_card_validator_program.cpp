#include <iostream>

int getDigit(const int number);
int sumOddDigits(const std::string cardNumber );
int sumEvenDigits(const std::string cardNumber);


int main()
{
    std::string cardNumber;
    int result = 0;

    std::cout << "Enter your cardnumber: ";
    std::cin >> cardNumber;

    result = sumOddDigits(cardNumber) + sumEvenDigits(cardNumber);

    if(result % 10 == 0){
        std::cout << "Your cardNumber: "  << cardNumber << " is valid";
    }
    else{
        std::cout << "Your cardNumber: " << cardNumber << " is invalid";
    }

    return 0;
}


int sumOddDigits(const std::string cardNumber ){

    int sum = 0;

    for(int i = cardNumber.size() - 1; i >= 0; i = i -2){
        sum = sum + (cardNumber[i] - '0');
    }

    return sum;
}

int sumEvenDigits(const std::string cardNumber){
    
    int sum = 0;

    for(int i = cardNumber.size() - 2; i >= 0; i = i - 2){
        sum = sum + getDigit((cardNumber[i] - '0') * 2);
    }

    return sum;
}

int getDigit(const int number){

    return number % 10 + number / 10;

}
