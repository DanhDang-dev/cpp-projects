#include <iostream>
#include <ctime>

char getuserchoice();
char getcomputerchoice();
void showchoice(char choice);
void choosewinner(char choice, char computer);  

int main()
{

    bool tryagain;

    do{
        char player = getuserchoice();
        char computer = getcomputerchoice();       

        if(player == computer){
            std::cout << "Tie!" << '\n';
        }
        else if (
            (player == 'R' && computer == 'S') ||
            (player == 'S' && computer == 'P') ||
            (player == 'P' && computer == 'R')
            )
        {
            std::cout << "Mine is: " << getcomputerchoice() << '\n';
            std::cout << "What a lucky hand" << '\n';
        } 
        else{
            std::cout << "Mine is: " << getcomputerchoice() << '\n';
            std::cout << "You lost" << '\n';
        }

        std::cout << "Wanna try again (1|0)? ";
        std::cin >> tryagain;

    }while(tryagain == true);
        return 0;

}

char getuserchoice(){

    char RPS;

    do{
    std::cout << "Rock / Paper / Scissors" << '\n';
    std::cout << "R. rock" << '\n';  
    std::cout << "P. paper" << '\n';
    std::cout << "S. scissors" << '\n';
    std::cout << "What's your choice? ";
    std::cin >> RPS;
    
    switch(RPS){
        case 'R':
            std::cout << "Here's your choice: " << "Rock" << '\n';
            break;
        case 'P':
            std::cout << "Here's your choice: " << "Paper" << '\n';
            break;
        case 'S':
            std::cout << "Here's your choice: " << "Scissors" << '\n';
            break;
        default:
            std::cout << "Please try again" << '\n';

    }
    }while( RPS != 'R' && RPS != 'P' && RPS != 'S');

    return RPS;
}
char getcomputerchoice(){
    
    int computer;

    srand(time(NULL));
    computer = ( rand() % 3 ) + 1;

    switch(computer){
        case 1: 
            return 'R';
            std::cout << "R";
        case 2: 
            return 'P';
            std::cout << "P";
        case 3: 
            return 'S';
            std::cout << "S";
    
    }

    return computer;
}
void showchoice(char choice){

}
void choosewinner(char choice, char computer){

}