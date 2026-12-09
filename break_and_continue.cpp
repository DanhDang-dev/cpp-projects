#include <iostream>

int main(){
    for(int i = 1; i <= 5; i = i + 1){

        if( i == 3){
//            break;
            continue;
        }
        
        std::cout << i << '\n';
    }

    return 0;
}