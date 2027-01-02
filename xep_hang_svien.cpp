#include <iostream>
#include <string>
using namespace std;

struct sinhvien{
    string mssv;
    double grade = 0;
    bool fail = false;
};

int main()
{
    int N, M;   //N sinh viên, điểm của M môn cho từng sinh viên
    cin >> N >> M;

    sinhvien a[N];
    int pass = 0;  

    for(int i = 0; i < N; i++){
        cin >> a[i].mssv;
    
        double diem[M];

        for(int j = 0; j < M; j++){
            cin >> diem[j];

            if(diem[j] < 5){
                a[j].fail = true;
            }
        }

        if(a[i].fail){
            pass++;

            for(int k = 0; k < M; k++){
                a[i].grade += diem[k];
            }
        }

    }

    for(int i = 0; i < N; i++){
        int key = a[i].grade;
        int j = i - 1;

        while(j >= 0 && a[j].grade > key){
            a[j + 1].grade = a[j].grade;
            j = j - 1;
        }

        j += 1;
        a[j].grade = key;  
    }

    for(int i = 1; i < N; i++){
    sinhvien key = a[i];
    int j = i - 1;

    while(j >= 0 &&
         (a[j].grade < key.grade ||
         (a[j].grade == key.grade &&
          a[j].mssv > key.mssv))){

        a[j + 1] = a[j];
        j--;
    }

    a[j + 1] = key;
}

    return 0;
}