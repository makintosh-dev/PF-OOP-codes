#include <iostream>
using namespace std;

class Employee{
    string name;
    float salary;
public:

    string getname(){
        return name;
    }

    float getsal(){
        return salary;
    }

    Employee(string n, float sal): name(n),salary(sal){}

    virtual void calc_bonus()=0;

    ~Employee(){
        cout<<"\n\t "<<name<<" class ended";
    }
};

class Manager: public Employee{
public:

    Manager(string n,float s): Employee(n,s){}

    void calc_bonus(){
    float hrs;
        cout<<"\n\t Enter hours worked: ";
        cin>>hrs;
        if(hrs>10){
            cout<<"\n\t your bonus is: "<<(getsal()*(hrs-10))*0.1; 
        }
        else{
            cout<<"\n\t be happy with what ypu have :)";
        }

   
    }

};

class Engine{
public:

    Engine(){
        cout<<"\n\t Engine is installed";
    }

    ~Engine(){
        cout<<"\n\t The engine is no more";
    }
};

class Car{
    string model;
    Engine eng;
public:
    Car(string n): model(n){}
};


class Engineer: public Employee{
    Car *car;
public:
    
    Engineer(string n,float s,Car *c): Employee(n,s), car(c){}

    void calc_bonus(){
    float hrs;
    cout<<"\n\t Enter hours worked: ";
    cin>>hrs;
        if(hrs>10){
            cout<<"\n\t your bonus is: "<<(getsal()*(hrs-10))*0.01; 
        }
        else{
            cout<<"\n\t be happy with what ypu have :)";
        }

    }


};

class Department{
    string name;
    Employee *mang,*eng;
public:

    Department(string n,Employee *m,Employee *e): name(n),mang(m),eng(e){}

    void show_dep(){
        cout<<"\n\t Employee no1: "<<mang->getname();
        cout<<"\n\t Employee no2: "<<eng->getname();
    }

    ~Department(){
        cout<<"\n\t Department distroyed yet employee classes still remain";
    }

};


int main(){

     Employee *e;

    Manager mang("Manager",120000);

    Car c("Honda");
    Engineer eng("Engineer",80000,&c);

    Department dep("HR",&mang,&eng);

    dep.show_dep();
   
    e=&mang;

    e->calc_bonus();

    e=&eng;

    e->calc_bonus();

return 0;
}