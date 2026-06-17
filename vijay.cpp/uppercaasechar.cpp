#include <iostream>
using namespace std;

char toUpper(char arr[] , int n){
    for(int i=0; i<=n; i++){
        char ch = arr[i];
        if(ch>='a' && ch<='z'){
           continue;
        }else{
           arr[i]  = ch -'A' + 'a';
        }
    }

}

int main(){
    char arr[] = "hello";
   toUpper(arr, 6);
   cout<<arr<<endl;
   return 0;

    
}