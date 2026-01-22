#include <iostream>
#include <string>
using namespace std;

class Person{
    string name;
    int age;
public: 

    Person(){
        cout<<"\n\t Enter name: ";
        getline(cin,name);
        cout<<"\n\t Enter age: ";
        cin>>age;
    }

    void display(){
        cout<<"\n\t Name: "<<name;
        cout<<"\n\t Age: "<<age;
    }

};

class Student:public Person{
    double grades;
public: 
    
    Student(){
        cout<<"\n\t Enter grades: ";
        cin>>grades;
    }

    void display(){
        Person::display();
        cout<<"\n\t Grades: "<<grades;
    }

};

int main(){

    Student s1;
    s1.display();
   

return 0;
}