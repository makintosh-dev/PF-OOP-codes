#include <iostream>
using namespace std;

class Employee{
public:

    static int count_emp;

    Employee(){
        count_emp++;
    }

    static void display_count(){
        cout<<"\n\t Total Employee's : "<<count_emp;
    }

};

int Employee :: count_emp=0;

int main(){

    Employee e1,e2,e3,e4,e5;
    
    Employee::display_count();

    Employee e6,e7,e8;

    Employee::display_count();

return 0;
}