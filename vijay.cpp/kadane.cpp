#include <iostream>
using namespace std;

int subarray1(int *arr , int n){
    int maxsum = INT8_MIN;
      int sum =0;
    for(int i =0; i<n; i++){
      
        sum += arr[i];
        maxsum = max(maxsum , sum);
        if(sum<0){
            sum =0;
        }
    }cout<<maxsum;
}

int main(){
  
    int arr[6] = { 2,-3,6,-5,4,2};
    int n= sizeof(arr)/ sizeof(int);
    subarray1(arr, n );
      return 0;
}