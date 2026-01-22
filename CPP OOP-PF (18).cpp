#include <iostream>
using namespace std;

class Employee{
public:
    string name;

    Employee(){
        cout<<"\n\t Enter Name: ";
        cin>>name;
    }
};

class Depart{
    Employee *emp;
public:
    Depart(Employee* e){
        emp=e;
    }

    void display(){
        cout<<"\n\n";
        for(int i=0;i<3;i++){
        cout<<"\n\t Employee "<<i+1<<" : "<<emp->name;
        }
    }
};

int main(){
    Employee e[6];
    Depart DS(e),SE(e+3);

    DS.display();
    SE.display();

}
