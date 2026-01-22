#include <iostream>
using namespace std;

struct point{
    int x;
    int y;
};

void translate(point*,point*);
void print_point(point*,point*);

int main(){

    point* p1 = new point;
    cout<<"\n\t point 1 x: ";
    cin>>p1->x;
    cout<<"\n\t point 1 y: ";
    cin>>p1->y;

    point* p2 = new point;
    cout<<"\n\t point 2 x: ";
    cin>>p2->x;
    cout<<"\n\t point 2 y: ";
    cin>>p2->y;

    translate(p1,p2);

    print_point(p1,p2);

    delete p1,p2;
    p1,p2 = NULL;


return 0;
}

void translate(point* p1,point* p2){
    int dx,dy;

    cout<<"\n\t Enter the offset (dx) :";
    cin>>dx;
    cout<<"\n\t Enter the offset (dy) :";
    cin>>dy;

    p1->x += dx;p1->y += dy;

    p2->x += dx;p2->y += dy;


}

void print_point(point* p1, point* p2){

    cout<<"\n\t After Translate: ";
    cout<<"\n\t point 1 x: "<<p1->x<<" y: "<<p1->y;
    cout<<"\n\t point 2 x: "<<p2->x<<" y: "<<p2->y;

}
