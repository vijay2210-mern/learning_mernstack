#include <iostream>
#include <vector>
using namespace std;

int clearbit(int num ,  int i){
    int bitmask = ~(1<<i);
    return num & bitmask;
}
int power(int num ){
    if(!(num&(num-1))){
        cout<<num<<": is power of two";
    }else{
        cout<<"not power of two";
    }
}

void clearitbit(int num, int i , int val){
    num = num & ~(1<<i);/// claer ith bit

    num = num | (val << i);

    cout<<num;

}

void clearbits(int num ,int i){
    int bitmask = ~(0)<<i;
    num = num & bitmask;
    cout<<num;
}
int main(){
   clearitbit(7,2,0);
   clearbits(15,2);
   
       
    
}