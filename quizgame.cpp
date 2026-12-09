#include <iostream>
#include <windows.h>


int main()
{
    SetConsoleOutputCP(CP_UTF8);

    std::string questions[] {
        "Nguyễn Ái Quốc sinh năm mấy?",
        "Trường LSTS ở đâu?",
        "UIT ở đâu?",
        "LSTS thành lập năm mấy?"
    };

    std::string choices[4][4]{
        {"A.1930", "B.1890", "C.1990", "D.1889"},
        {"A.PMH", "B.Thủ Đức", "C.Thảo Điền", "D.Tân Định"},
        {"A.Quận 4", "B.Quận 7", "C.Quận 2", "D.Thủ Đức"},
        {"A.2000", "B.2008", "C.2007", "D.2006"},
    };

    char answer[] = {'B', 'A', 'D', 'B'};

    int questionssize = sizeof(questions)/sizeof(std::string);

    char guess;
    int score = 0;

    for(int i = 0; i < questionssize; i = i + 1){
        std::cout << "******\n";
        std::cout << '\n' << questions[i] << "  ";
        std::cout << '\n';

        for(int j = 0; j < sizeof(choices[i])/sizeof(choices[i][0]); j = j + 1){
            std::cout << choices[i][j] << '\n';
        };
        
        std::cout << "Your answer is: ";
        std::cin >> guess;
        guess = toupper(guess);

        if(guess == answer[i]){
            std::cout << "U r correct\n";
            score = score + 1;
        }
        else{
            std::cout << "Your incorrect\n";
            std::cout << "The correct answer is: "<< answer[i] << '\n';
            score = score - 1;
        }
    };

    std::cout << "\nYour score is: ";
    std::cout << score;
    

    return 0;
}