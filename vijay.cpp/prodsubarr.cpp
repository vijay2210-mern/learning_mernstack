#include <iostream>
using namespace std;

int subarray(int *arr , int n){
    int maxsum = INT8_MIN;
    int sum =1;
    for(int i=0; i<n; i++){
        sum *= arr[i];
        maxsum = max(maxsum , sum);

        if(maxsum<0){
            return 0;
        }

    }
    return maxsum;
}

int main(){
    int arr[4] = {2,3,-2,4};
    int n = sizeof(arr)/sizeof(int);
    cout<<subarray(arr , n);
}
