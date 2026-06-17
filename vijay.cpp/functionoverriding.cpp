#include <iostream>
using namespace std;

class Parent{
    public:
    void show(){
        cout<<"parent class show";
    }
};

class Child{
    public:
    void show(){
        cout<<"show child class";
    }
};

int main(){
    Child child1;
    child1.show();

}