#include <iostream>
#include <string>
using namespace std;

class Car{
public: 
    string model;
    int year;

    Car(string model,int year){
        cout<<"\n\t Constructor called! Values initialized.";
        this->model=model;
        this->year=year;
    }

    ~Car(){
        cout<<"\n\t Destructor called! Object Destroyed.";
    }

};

int main(){

    Car c1("toyota",2024);
    Car c2("Honda",2022);


return 0;
}