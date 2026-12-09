#include <iostream>
#include <ctime>

    /* num sẽ randomly chọn 1 số từ 1->10, sau đó người chơi sẽ nhập vào guess 
    đến khi nào trùng thì thắng. Đồng thời: sẽ hiện số lượt người chơi đã nhập tries
    */

int main()
{  
    srand(time(0));
    int num = (rand() % 3) +1;
    int guess;
    int tries = 0;
    
    std::cout << "    Welcome! Let's choose one number from 1 to 10 \n";
        
    do{
        std::cout << "Your number is: ";
        std::cin >> guess;
        tries = tries + 1;
            
        if(num > guess){
            std::cout << "The number is higher" << '\n';
        }
        else if(num == guess){
            std::cout << "Congratulations! The correct number is: " << num << '\n';
        }
        else{
            std::cout << "The number is lower" << '\n';
        }
    }while(num != guess);

    std::cout << "You try: " << tries;
        

    return 0;
}