#include <iostream>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    int a[n][m];

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> a[i][j];
        }
    }

    int k;
    cin >> k;

    while(k > 0){
        int r, c;
        cin >> r >> c;

        if(a[r-1][c-1] == 0){
            a[r-1][c-1] = 1;
        }
        else{
            a[r-1][c-1] = 0;
        }

        k--;
    }

    int count_r = 0;
    int count_c = 0;
    int full = 0;

    //xét hàng đều bật full
    for(int i = 0; i < n; i++){
        full = 0;

        for(int j = 0; j < m; j++){
            if(a[i][j] == 1){
                full++;
            }
        }

        if(full == m){
            count_r++;
        }
    }

    //xét cột đều bật full
    for(int i = 0; i < m; i++){
        full = 0;

        for(int j = 0; j < n; j++){
            if(a[j][i] == 1){
                full++;
            }
        }

        if(full == n){
            count_c++;
        }
    }

    cout << count_r << ' ' << count_c;


    return 0;
}