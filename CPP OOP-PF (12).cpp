#include <iostream>
#include <string>
using namespace std;

class Person{
public:
    string name,address;
};

class Employee: public Person{
public:
    int emp_no,hrs_work;
};

class ProductionWorker: protected Employee{   
    int shift;
    double hrs_pay,salary;

public: 

    ProductionWorker(){
        
        cout<<"\n\t Enter name: ";
        cin>>name;
        cout<<"\n\t Enter address: ";
        cin>>address;
        cout<<"\n\t Enter employement number: ";
        cin>>emp_no;
        cout<<"\n\t Enter shift \n (1) for day \n (2) for night";
        cin>>shift;

        this->hrs_pay = 10000;
        this->salary = 0;
        this->hrs_work = 0;
    }

    void get_sal_hrswork(){
        cout<<"\n\t Enter hours worked: ";
        cin>>hrs_work;
        salary = hrs_work*hrs_pay;
    }

    void calc_salary(){
        get_sal_hrswork();
        
        if(shift==2 && this->hrs_work>5)
                salary += 1000;
    
    }

    void print_details(){
        cout<<"\n\t Name: "<<name;
        cout<<"\n\t Address: "<<address;
        cout<<"\n\t Employement number: "<<emp_no;
        cout<<"\n\t Shift : "<<shift;
        cout<<"\n\t Salary : "<<salary;
        cout<<"\n\t Hours Worked : "<<hrs_work; 
    }

};

int main(){

    ProductionWorker emp1,emp2;

    emp1.calc_salary();
    emp1.print_details();

    emp2.calc_salary();
    emp2.print_details();

return 0;
}