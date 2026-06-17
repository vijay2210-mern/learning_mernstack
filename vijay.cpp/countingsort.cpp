#include <iostream>
using namespace std;

void print(int arr[], int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }cout<<endl;
}

int countingSort(int arr[], int n){
    int frequency[10000] = {0};
    int minval = INT8_MAX;
    int maxval = INT16_MIN;
    for(int i=0; i<n; i++){
        frequency[arr[i]]++;
         minval = min( minval , arr[i]);
         maxval = max(maxval , arr[i]);
    }

    for(int i=minval , j=0; i<=maxval; i++){
        while(frequency[i]>0){
            arr[j++] = i;
            frequency[i]--;
        }
    }
    print(arr , n);
}

int main(){
    int arr[5] = {2,1,0,34,5};
    countingSort(arr, 5);
    return 0;

}