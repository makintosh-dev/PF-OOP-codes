#include <iostream>
#include <string>
using namespace std;

class Employee{
public:

    string ID;
    const float salary;

    Employee(string ID,float salary): ID(ID),salary(salary){
        
        cout<<"\n\n Objects Address: "<<this;
        cout<<"\n Details;";
        cout<<"\n\t ID: "<<ID;
        cout<<"\n\t SALARY: "<<salary;

    }

};

int main(){

    Employee e1("124",200000);
    Employee e2("123",120000);

return 0;
}