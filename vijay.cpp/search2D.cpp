#include <iostream>
using namespace std;

int search(int arr[][4], int n , int key){
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(key == arr[i][j]){
                cout<<"("<<i<<","<<j<<")";
            }
        }
    }
     return 0;
}

bool seachzigzag(int arr[][4] , int n, int m,  int key ){
    int i= 0,  j=m-1;
    while(i<n && j>=0){
        if(arr[i][j] == key){
            cout<<"number found at (" << i<<","<<j <<")";
            return true;
        }else if(arr[i][j] > key){
            j--;
        }else {
            i++;
        }
    }
}

bool search2(int arr[][4], int n, int m,  int key){
    int i=n-1 , j= 0; 
    while(i>=0 && j<n){
        if(arr[i][j] == key){
            cout<<i <<"," <<j;
            return true;
        }else if( arr[i][j] <key){
            j++;
        }else{
            i--;
        }
    }
}

int binarySearch( int arr[][4] ,int n , int m, int key){
           int i =0 , j =m-1;
           
           while(i <n && j>=0){
            if(arr[i][j] == key){
                cout<<i<<j;
                return 1;
            }else if(arr[i][j] >key){
                j--;
            }else{
                i++;
            }
           }

}
int main(){
    int arr[4][4] = { {10,20,30,40},
                      {15,25,35,45},
                      {27,29,37,48},
                      {32,33,39,50}};
    int n=4;
    int m =4;
    int key =48;
    search(arr, 4, key);
    seachzigzag(arr,4, 4,key);
    search2(arr, 4,4,key);
    binarySearch(arr, 4,4,key);
}