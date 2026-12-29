#include <iostream>
using namespace std;

int main()
{
    int N; //N loại sản phẩm
    long long Q; //Q thao tác

    int deniedTrade = 0;
    long long sum = 0;

    cin >> N >> Q;

    long long hang[N];

    for(int i = 0; i < N; i++){
        long long a;
        cin >> a;
        hang[i] = a;
    }

    while(Q > 0){
        int type;
        int x;
        long long k;

        cin >> type >> x >> k;

        long long* ptr = hang;

        if(type == 1){
            if(k > hang[x - 1]){
                deniedTrade++;
            }
            else{
                *(ptr + x - 1) = hang[x - 1] - k; 
            }
        }
        else{
            *(ptr + x - 1) = hang[x - 1] + k;
        }

        Q--;
    }

    cout << deniedTrade << '\n';

    for(int i = 0; i < N; i++){
        sum += hang[i];
    }

    cout << sum << '\n';

    for(int i = 0; i < N; i++){
        cout << hang[i] << ' ';
    }

    return 0;
}