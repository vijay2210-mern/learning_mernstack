#include <iostream>
using namespace std;

int arr2D(int arr[][4] , int m, int n ){
   int srow =0;
   int scol = 0;
   int erow = n-1;
   int ecol = n-1;

   while(srow<= erow && scol <=ecol) {

    for(int j= srow; j<=ecol; j++){//top;
    cout<<arr[srow][j]<<" ";
   }

   for(int i= srow+1; i<=erow; i++){//right
    cout<<arr[i][erow]<<" ";
   }

   for(int j = ecol-1 ; j>=scol; j--){ //bottom
    if(srow == erow){
        break;
    }
        
    cout<<arr[erow][j]<<" ";
   }

   for(int i= erow-1; i>=srow+1; i--){//left
    if(scol == ecol){
        break;
    }
    cout<<arr[i][scol] <<" ";
   }

   srow++;
   scol ++;
   erow --;
   ecol --;


   }


   


}


int main(){
    int arr [4] [4] = { {1,2,3,5},
                         {6,7,8,9},
                        {10,11,12,13},
                    {14,15,16,17}};
   int n= 4 , m=4;
   arr2D(arr , 4,4);
}

