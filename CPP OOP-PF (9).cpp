#include <iostream>
using namespace std;

class Width;
class Length{
    float len;

public:
    Length(float l) : len(l) {}
    friend float calc_area(Length, Width);
};

class Width{
    float wid;
public:
    Width(float w) : wid(w) {}
    friend float calc_area(Length, Width);
};

float calc_area(Length l, Width w){
    return l.len * w.wid;
}

int main(){
    Length l(10.5);
    Width w(5.2);

    cout<<"Area: "<<calc_area(l, w);

    return 0;
}
