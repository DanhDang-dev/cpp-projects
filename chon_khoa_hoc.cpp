#include <iostream>
#include <climits>
using namespace std;

struct subj{
    long long cost;
    long long point[10];
};

int main()
{
    int n;  //số khóa học
    int m;  //điểm kiến thức cho m môn học
    int k;  //mục tiêu đạt ít nhất k điểm ở từng môn học

    cin >> n >> m >> k;

    subj course[200];

    for(int i = 0; i < n; i++){
        cin >> course[i].cost;

        for(int j = 0; j < m; j++){
            cin >> course[i].point[j];
        }
    }

    long long minCost = LLONG_MAX;

    int finalCost = -1;;

    for(int i = 0; i < n - 1; i++){
        for(int j = i + 1; j < n; j++){

            int count = 0;

            if(course[i].cost + course[j].cost < minCost){
                minCost = course[i].cost + course[j].cost;

                for(int z = 0; z < m; z++){

                    if(course[i].point[z] + course[j].point[z] >= k){
                        count++;
                    }
                }
            }

            if(count == m){
                finalCost = minCost;
            }
        }
    }

    cout << finalCost;

    return 0;
}