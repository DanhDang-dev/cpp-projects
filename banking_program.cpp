#include <iostream>
#include <iomanip>

void showbalance(double balance);
double deposit();
double withdraw(double balance);

int main()
{
    double balance = 0;
    int choice = 0;  
    
    do{

    std::cout << "1. Show balance" << '\n';
    std::cout << "2. Deposit money" << '\n';
    std::cout << "3. Withdraw money" << '\n';
    std::cout << "4. Exit" << '\n';
    std::cout << "Enter your choice: ";
    std::cin >> choice;

    switch(choice){
        case 1: 
            showbalance(balance);
            break;
        case 2: 
            balance = balance + deposit();
            showbalance(balance);
            break;
        case 3: 
            balance = balance - withdraw(balance);
            showbalance(balance);
            break;
        case 4: 
            std::cout << "Thanks for visiting.";
            break;
        default: 
            std::cout << "Please try again." << '\n';
    }
    }while( choice != 4 );
    
    return 0;
}

void showbalance(double balance){
    std::cout << "Your balance is: " << std::setprecision(2) << std::fixed << balance << '\n';
}
double deposit(){
    double amount = 0;

    do{ 
        std::cout << "How much deposit do you insert? ";
        std::cin >> amount;

        if(amount < 0){
            std::cout << "Please try again" << '\n';
    }
    }while(amount < 0);

    return amount;
    
}
double withdraw(double balance){
    
    double remain;
    do{
        std::cout << "How much do you withdraw? ";
        std::cin >> remain;

        if(remain < 0){
            std::cout << "Please try again" << '\n';
        }
    }while(remain < 0);

    return remain;
}