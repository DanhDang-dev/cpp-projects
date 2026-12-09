#include <iostream> 
#include <ctime>

int main()
{
    srand(time(NULL));

    /*
     giải thích: bốc một số random và chỉ lấy phần dư khi chia cho 6.
    Vậy thì phần dư khi chia cho 6 là 0 -> 5, vì thế ta cộng thêm 1 để
    cho phần dư trở thành 1 -> 6.
    */
    
    int num = ( rand() % 6 ) + 1;

    std::cout << num;

    return 0;
}