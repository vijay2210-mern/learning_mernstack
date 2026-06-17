#include <iostream>
using namespace std;

int bintodec( int num){
  int n = num;
  int pow =1;
  int sum =0;
   while(n>0){
    int lastdigit = n%10;
    sum += lastdigit*pow;
     pow = pow*2;
     n/=10;
   }
   return sum;
}

int dectobin(int num){
    int n = num;
    int pow = 1;
    int sum =0;
    while(n>0){
        int digit = n%2;
        sum += digit*pow;
        pow = pow*10;
        n/=2;
        
    }
    return sum;
}

int main(){

   cout<<bintodec(1000101)<<endl;
   cout<<dectobin(31);
    return 0;
}