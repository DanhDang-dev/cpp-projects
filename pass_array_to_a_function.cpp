#include <iostream>

double getTotal( double prices[], int size );

int main()
{
    double prices[] = { 10.00, 20.00, 30.00};

    int size = sizeof(prices)/sizeof(double);

    double total = getTotal(prices, size);
    
    std::cout << total;

    return 0;
}

double getTotal( double prices[], int size ){

    double total = 0;

    for( int i = 0; i < size; i = i + 1 ){
        total = total + prices[i];
    }

    return total;
}