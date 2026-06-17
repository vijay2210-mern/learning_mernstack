#include <iostream>
using namespace std;

int factorial(int n){
    int fact =1;
    for(int i=1; i<=n; i++){
        fact = fact*i;
       
    }
     return fact;
}

int binCoeff(int n, int r){
    int val1= factorial(n);
    int val2 = factorial(r);
    int val3 = factorial(n-r);

    int result = val1/(val2*val3);
    return result;
}

bool isprime(int n){
    for(int i=2; i*i<= n; i++){
        if(n%i==0){
            return false;
        }
    }
    return true;
}

void allprime(int n){
    for(int i=2; i<=n; i++){
        if(isprime(i)){
            cout<<i<<" ";
        }
    }
}
int main(){
   allprime(6);
    return 0;
}