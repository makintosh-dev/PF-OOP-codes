#include <iostream>
using namespace std;

class Address;

class Student{
    Address *adds;
    string name,section;
public:

    Student(string name, string section){
        this->name=name;
        this->section=section;
    }

    void add(Address *add){
        adds=add;
    }

    void info(){
    cout <<"\n\t Name: "<<name;
    cout<<"\n\t Section: "<<section;
    cout<<"\n\t address: "<< adds->addr;
    }

};

class Address{
    public:
    
        string addr;
        Address(string add){
            addr = add;
        }
            
};


int main(){
    Address adds("Hayatabad Peshawar");
    Student s("Mashaal","BSE-2A");
    s.add(&adds);

    s.info();

return 0;
}