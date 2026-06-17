#include <iostream>
using namespace std;

void tolower( char arr[] , int n ){
   
    for(int i=0; i<=n; i++){
        char ch = arr[i];
        if(ch>='a' && ch<= 'z'){
            continue;
        }else{
            arr[i] = ch -'A' +'a';
        }

    }
}

bool palidrone( char arr[] , int n){
    tolower(arr,n);
    int st =0 , end = n-1;
   while(st<end){
    if(arr[st++] != arr[end--]){
        cout<<" not palidrone";
        return false;
        
    }
    
   }
   cout<<"valid palindrone";
   return true;
    


}

int main(){
     char arr[30]= "maam";
    palidrone(arr, 4);
   

    return 0;
}