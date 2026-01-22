#include <iostream>
using namespace std;

class Force;

class Part{
private:
    float velo;
    float acc;

public:
    Part(float v = 0.0, float a = 0.0) : velo(v), acc(a) {}

    void display() {
        cout<<"\n\t Velocity: "<<velo<<" m/s";
        cout<<"\n\t Acceleration: "<< acc<< " m/s²";
    }

    friend class Force;
};

class Force {
public:
    void applyForce(Part &p, float mass, float force){
        p.acc= force/mass;
        p.velo+= p.acc;
    }
};

int main(){
    Part p(5.72);
    Force f;

    cout<<"\n\t Before applying force:";
    p.display();

    f.applyForce(p, 2.22, 10.43);

    cout<<"\n\t After applying force:";
    p.display();

    return 0;
}
