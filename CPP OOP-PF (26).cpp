#include <iostream>
using namespace std;

struct Employee{
    string name;
    string id;
    int salary;
};

int main(){

    Employee emp;
    Employee *e_ptr = &emp;

    cout<<"\n\t Enter Name: ";
    cin>>e_ptr->name;

    cout<<"\n\t Enter Name: ";
    cin>>e_ptr->id;

    cout<<"\n\t Enter Salary: ";
    cin>>e_ptr->salary;

    cout<<"\n\t Enter Name: "<<e_ptr->name;
    cout<<"\n\t Your id: "<<e_ptr->id;
    cout<<"\n\t Your Salary: "<<e_ptr->salary;
    cout<<"\n\n\n\n\n\n\n";

return 0;
}

