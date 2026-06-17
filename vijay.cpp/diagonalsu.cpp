#include <iostream>
using namespace std;

int digonalsu(int arr[][4] , int n, int m){
    int diagonal = 0;
    for(int i=0 , j=0; i<n , j<n; i++ , j++){
        diagonal += arr[i][j];
        
    }

    for(int i=0,j=n-1; i<n, j>=0; i++, j--){
        if(i==j){
            continue;
        }
        diagonal += arr[i][j];
        
    }
    cout<<diagonal;
}

int main(){
    int arr[4][4] = { {1,2,3,4},
                    {5,6,7,8},
                {9,10,11,12},
            {13,14,15,16}};
int m= 4;
int n=4;

digonalsu(arr,4,4);
return 0;
}