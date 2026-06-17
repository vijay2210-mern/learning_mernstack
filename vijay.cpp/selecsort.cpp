#include <iostream>
using namespace std;

void print(int arr[] ,int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int selc_sort(int *arr , int n){
    for(int i=0; i<n-1; i++){
        int minInd = i;
        for(int j=i+1; j<n; j++ ){
            if(arr[j] < arr[minInd]){
                minInd = j; 
            }
        }
        swap(arr[i] , arr[minInd]);
    }
    print(arr , n);
}

int main(){
    int arr[6] = {9,3,5,3,2,1};
    int n = sizeof(arr)/sizeof(int);
    selc_sort(arr , n);
}