#include <iostream>
#include <cmath>
using namespace std;

class B;
class A{
    double x,y;
public: 
    A(double xv,double yv){
        x=xv;
        y=yv;
    }

    friend double calc_distance(A,B);
};

class B{
    double x,y;
public: 
    B(double xv,double yv){
        x=xv;
        y=yv;
    }

    friend double calc_distance(A,B);
};

double calc_distance(A a,B b){
    double dx= a.x - b.y;
    double dy= a.y - b.y;
    return sqrt(dx*dx + dy*dy);
}

int main(){
    A a(12,13.8);
    B b(19.7,5.7);
    cout<<"\n\t Distance: "<<calc_distance(a,b);
}
