#include <iostream>
using namespace std;

int buysell(int *price , int n){
    int bestbuy[100000];
     bestbuy[0] = INT8_MAX;
     for(int i=1; i<n; i++ ){
        bestbuy[i] = min(bestbuy[i-1] , price[i-1]);
     }

     int maxprofit = 0;
     for(int i=0; i<n; i++){
        int currentprofit = price[i] - bestbuy[i];
        maxprofit = max(maxprofit , currentprofit);
     }
     cout<<maxprofit;
}

int main(){

    int price[] = { 3,4,5,6,7};
    int n = sizeof(price)/sizeof(int);

    buysell(price , n);
}