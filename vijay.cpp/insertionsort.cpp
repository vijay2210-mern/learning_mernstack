#include <iostream>
using namespace std;

void print(int arr[] ,int n){
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int ins_sort( int *arr , int n){
    for(int i=1; i<n; i++){
        int current = arr[i];
        int previs = i-1;
        while(previs>=0 && arr[previs]>current){
            swap(arr[previs], arr[previs+1]);
            previs--;

        }

        arr[previs+1] =current;
    }
    print(arr , n);
}

int main(){
    int arr[5] = {5,4,1,3,2};
    int n = sizeof(arr)/sizeof(int);
    ins_sort(arr, n);
}