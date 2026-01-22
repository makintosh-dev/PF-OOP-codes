#include <iostream>
#include <string>
using namespace std;

class Vehicle{
public: 
    void startEngine(){
        cout<<"\n\t Engine started and you are ready to go :) \n\n";
    }
};

class Aeroplane: public Vehicle{
public: 
    void startEngine(){
        cout<<"\n\t The JET engines warming up please wait";
        Vehicle::startEngine();
    }
};

int main(){

    cout<<"\n\t Vehicle: ";
    Vehicle vehi;
    vehi.startEngine();
    
    cout<<"\n\t Aeroplane: ";
    Aeroplane plane;
    plane.startEngine();

return 0;
}