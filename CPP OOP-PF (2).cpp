#include <iostream>
using namespace std;

class Car{

    int current_speed;
    static int max_speed;

public:
    
    void setspeed(int speed){
        current_speed = speed;
        if(current_speed > max_speed){
            max_speed = current_speed;
        }
    }

    int get_max(){
        return max_speed;
    }

};

int Car::max_speed = 0;

int main(){

    int speed;
    Car c[5];
    
    for(int i=0;i<5;i++){
    cout<<"\n\t Enter speed : ";
    cin>>speed;
    c[i].setspeed(speed);
    }

    int max = c[1].get_max();

    cout<<"\n\t The maximum speed attained in the track was "<<max<<" Km/hr";


return 0;
}