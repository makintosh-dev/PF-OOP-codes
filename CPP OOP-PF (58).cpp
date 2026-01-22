#include <iostream>
#include <string>
using namespace std;

class Rectangle{
public: 
    float length,breadth;

    Rectangle(float length,float breadth):length(length),breadth(breadth){
    }

    Rectangle(Rectangle &r){
        length = r.length;
        breadth = r.breadth;
        
    }


};

int main(){

    Rectangle r1(20,24);
    Rectangle r2 = r1;

    cout<<"\n\t RECT 2 Length: "<<r2.length;
    cout<<"\n\t RECT 2 Breadth: "<<r2.breadth;

return 0;
}