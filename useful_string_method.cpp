#include <iostream>

int main()
{
    std::string name;

    std::cout << "Enter your name: ";
    std::getline(std::cin, name);
    // __.length() là số ký tự (tính cả space) của string __    
    int doDai = name.length();

    // __.empty() là chỉ khi trong string user không nhập gì hết
    if(name.empty()){
        std::cout << "Please enter your name" << '\n';
    }
    
    else{
    // __.append(***) là sau khi user nhập vào string thì output sẽ là __***
    name.append("@#$");
    //__.insert(1, "***") là ở output sẽ hiển thị *** trước ký tự thứ 1 của string ___
    name.insert(0, "!");
    std::cout << "Your password is " << name << '\n';
    std::cout << "Number of characters: " << doDai << std::endl;
    //__.at(1) là ở output sẽ hiển thị ký tự thứ 1 của string __ (bắt đầu tính từ ký tự 0)
    std::cout << "The second character is " << name.at(1) << '\n';

    std::cout << "Space appears in the character number " << name.find( ' ' );

    // __.clear() là khi nhập vào string __, output sẽ tự xóa những gì vừa nhập
    // __.erase( 0, 3 ) là khi nhập vào string __, output sẽ tự xóa từ ký từ thứ 0 đến ký tự thứ 3
    }

    return 0;
}