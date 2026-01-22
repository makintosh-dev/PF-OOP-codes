#include <iostream>
#include <string>
using namespace std;

class Person{
public: 
    
    string *name = NULL;
   

    //CONSTRUCTOR
    Person(string p_name){
        name = new string;
        *name = p_name;
    }

    //SHALLOW COPY 
    Person(Person &p){
        this->name=p.name;
    }

    //DEEP COPY
    Person(Person &p,int i){
        name = new string;
        *name = *p.name;
        
    }

    ~Person(){
        cout<<"\n\nDIS CALLED";
        delete this->name;
        name = NULL;
    }

};

int main(){

    Person p1("mashaal");
    Person p2(p1);
   
    cout<<"\n\t SHALLOW COPY \n";
    cout<<"\n\t p1 name: "<<*p1.name;
    cout<<"\n\t p2.name: "<<*p2.name;
    cout<<"\n\t Changing name of p1";
        *p1.name = "Aun";
    cout<<"\n\t p1 name: "<<*p1.name;
    cout<<"\n\t p2.name: "<<*p2.name;

    cout<<"\n\t DEEP COPY \n";
    Person p3(p1,2);
    cout<<"\n\t p1 name: "<<*p1.name;
    cout<<"\n\t p3 name: "<<*p3.name;
    cout<<"\n\t Changing name of p1";
        *p1.name = "MASHAAL";
    cout<<"\n\t p1 name: "<<*p1.name;
    cout<<"\n\t p3.name: "<<*p3.name;

return 0;
}