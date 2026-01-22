#include <iostream>
#include <string>
using namespace std;

class Shape{
   double area;

protected:
   void calculateArea(double a){
      area = a;
   }

public: 
   void displayArea(){
      cout<<"\n\t Area: "<<area;   
   }

};

class Circle: public Shape{
   double radius;

public:
   Circle(double r): radius(r){}

   void calculateArea(){
      double area = 3.14*radius*radius;
      Shape::calculateArea(area);
   }

};

int main(){

   double r;
   cout<<"\n\t Enter Radius: ";
   cin>>r;

   Circle c(r);
   c.calculateArea();
   c.displayArea();

return 0;
}