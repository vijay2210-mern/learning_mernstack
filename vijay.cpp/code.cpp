#include <iostream>
using namespace std;

class Person{
protected:
    string name;
    int age;

public:
Person(string a, int n){
    name = a;
    age =n;

}
};

class Student: public Person{
private:
    int studentid;

public: 

Student(string a , int n , int id) : Person (a,n){
 studentid = id;
}

    void displaystudent(){
        cout<<"name of student:"<<this->name<<endl;
        cout<<"age of student :"<<this->age<<endl;
        cout<<"student id :"<<this->studentid<<endl;
    }
};

int main(){
    Student s1("vijay", 22 , 1234);
    s1.displaystudent();
    return 0;


}