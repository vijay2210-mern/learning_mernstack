#include <iostream>
using namespace std;

void print(int arr[] , int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int bubblesort(int *arr , int n){
    bool iswap = false; 
    for(int i=0; i<n-1; i++){
        for(int j=0; j<n-i-1; j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j], arr[j+1]);
                iswap =true;
            }
        }
        if(!iswap){
            return -1;
        }
    }
    print(arr,n);
}

int main(){
    int arr[6] = {1,9,8,5,3,6};
    int n = sizeof(arr)/sizeof(int);
    bubblesort(arr, n);
}


