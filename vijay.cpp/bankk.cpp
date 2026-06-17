#include <iostream>
using namespace std;

class BankAccount {
    int accountNumber;
    double balance;

public:

 BankAccount(int accnum, int bal){
    accountNumber = accnum;
    balance =  bal;
 }

 void deposit(double amount){
    balance += amount;
 }

 void withdraw(double amount){
    if(amount<=balance){
        balance -= amount;
    }else{
        cout<<"insufficient balance";
    }
 }

 double getbalance(){
    return balance;
 }





};

int main(){

    BankAccount myaccount(12345,500.0);
    myaccount.deposit(150.0);
    myaccount.withdraw(100.0);
    cout<<"current balance :"<<myaccount.getbalance()<<endl;
    return 0;
    
    


}