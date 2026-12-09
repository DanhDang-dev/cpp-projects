#include <iostream>

int main(){

    //if statements = do somethings if a condition is true. if not, then don't do it.
    //else if dùng để kiếm tra điều kiện mới khi điều kiện đó sai
    //else chạy khi điều kiện đó sai

    /*Chương trình kiểm tra if đầu tiên.
Nếu đúng → thực hiện khối lệnh của if và bỏ qua toàn bộ phần còn lại.
Nếu sai → kiểm tra else if tiếp theo.
Khi gặp một điều kiện đúng → thực hiện khối lệnh tương ứng rồi dừng chuỗi kiểm tra.
Nếu tất cả điều kiện đều sai → thực hiện else (nếu có).
    */

    int age;

    std::cout << "Enter your age: ";
    std::cin >> age;

    

    if(age >= 100){
        std::cout << "You are too old!";
    }
    else if(age >= 18){
        std::cout << "Welcome to the show!";
    }
    else if(age < 0){
        std::cout << "You haven't been bornt yet!";
    }
    else{
        std::cout << "You are under age!";
    }

    return 0;
}