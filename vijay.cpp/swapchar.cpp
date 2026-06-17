#include <iostream>
using namespace std;

void reverse(char arr[] , int n){
    int st =0; int end =n-1;
    while(st<end){
        swap(arr[st], arr[end]);
        st++;
        end--;
    }
}

int main(){
    char arr[] ="code";
    reverse(arr, 4);
    cout<< arr<<endl;
     
}