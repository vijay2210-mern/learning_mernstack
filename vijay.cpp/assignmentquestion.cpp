#include <iostream>
using namespace std;

 int assignmentquestion(int arr[][3] , int n , int m,  int key ){
    int sum = 0;
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            if(arr[i][j] == key){
                sum +=1;
            }
        }
    }
    cout<<sum;
    return 0;
}

int print(int arr[3][3] , int n, int m ){
    int i=1 , j = 0;
    int sum =0;
   while( j<=n-1){
    sum += arr[i][j];
    j++;
   }
   cout<<sum;
}

void printl(int arr[][2], int n , int m ){
    
}

int transpose(int arr[2][3] , int n,  int m ){
    
   
}





int main(){
    int m=3, n=2;
    int arr[2][3] = {{1,2,3}, {4,4,6}};
     int copy[m][n] = {0};
    for(int i=0; i<n; i++){
        for(int j=0; j<m; j++){
            copy[j][i] = arr[i][j];

            
        }
    }
    for(int i=0; i<m; i++){
        for(int j=0;  j<n; j++){
            cout<<copy[i][j];
        }
    }

   


}