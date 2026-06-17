#include <iostream>
using namespace std;

int twice(int *arr, int n){
    for(int i =0; i<n; i++){
        int current = arr[i];
       for(int j =i+1; j<n; j++){
        int previous = arr[j];
        if(current == previous){
            return true;
        }
       }
    }
    return false;
}
int main(){
    int arr[5] = { 1,3,2,5,4};
    int n = sizeof(arr)/sizeof(int); 
    cout<<twice(arr,n);
}