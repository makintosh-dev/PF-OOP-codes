#include <iostream>
#include <string>
using namespace std;

class Employee{
public: 
    string name;
    int id;
    float salary;
};

class Manager:public Employee{
public: 
    string department;

    Manager(string name,int id,float salary,string department){
        this->name=name;
        this->id=id;
        this->salary=salary;
        this->department=department;
    }

    void display(){
        cout<<"\n\t NAME: "<<name;
        cout<<"\n\t ID: "<<id;
        cout<<"\n\t SALARY: "<<salary;
        cout<<"\n\t DEPARTMENT: "<<department;
    }
};

int main(){

   Manager m("Dawood",1234,245000,"SE");

   m.display();


return 0;
}