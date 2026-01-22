#include <iostream>
using namespace std;

class Eng{
public:
    
    string name;

    Eng(){
        name = "2jz";
    }
    
    void start(){
        cout<<"\n\t Engine Starting";
    }

    ~Eng(){};
};

class Car{
    Eng engn;
    string model;

public:

    Car(string model, string eng_name){
    this->model = model;
    this->engn.name=eng_name;
    engn.start();
    }

    void display(){
        cout<<"\n\t Cars Model: "<<model;
        cout<<"\n\t Engine Installed: "<<engn.name;
    }

    ~Car(){};
};

int main(){
    Car c("Supra","2jz");
    c.display();
}

