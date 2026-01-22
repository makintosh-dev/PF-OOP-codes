#include <iostream>
using namespace std;

struct rectangle{
    int length;
    int width;
};

int calc_area(rectangle);

int main(){

    rectangle rect;

    cout<<"\n\t Enter Length : ";
    cin>>rect.length;
    
    cout<<"\n\t Enter Width : ";
    cin>>rect.width;

    int area = calc_area(rect);

    cout<<"\n\t Area: "<<area;

return 0;
}

int calc_area(rectangle rect){

    int area = rect.width * rect.length;

return area;
}
