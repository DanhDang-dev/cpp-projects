#include <iostream>
#include <string>
using namespace std;

bool length(string pass){
    if(pass.length() >= 6 && pass.length() <= 10){
        return true;
    }

    return false;
}

bool word(string pass){
    if((pass[0] >= 'A' && pass[0] <= 'Z') && (pass[1] >= 'A' && pass[1] <= 'Z')){
        return true;
    }

    return false;
}

bool number(string pass){
    for(int i = 2; i < pass.length() - 1; i++){
        if(pass[i] >= '0' && pass[i] <= '9'){
            continue;
        }

        return false;
    }

    return true;
}

int main()
{
    int n;
    cin >> n;

    string pass[n];

    for(int i = 0; i < n; i++){
        cin >> pass[i];
    }

    int count = 0;

    for(int i = 0; i < n; i++){
        if(length(pass[i]) && word(pass[i]) && number(pass[i])){
            count++;
        }
    }

    cout << count;

    return 0;
}