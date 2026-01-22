#include <iostream>
#include <string>
using namespace std;

struct Car{
    string brand;
    int year;
    float price;
};

float update(Car *c,float discount){
    float updated;

    updated = (c->price)*discount;

return updated;
}

int main(){
    
   Car c;
   float discount,update_price;
   discount = 0.8;

   cout<<"\n\t Enter the brand of the car: ";
   cin>>c.brand;
   
   cout<<"\n\t Enter the year of manifacture: ";
   cin>>c.year;
   
   cout<<"\n\t Enter price: ";
   cin>>c.price;

   update_price = update(&c,discount);

   cout<<"\n\n\t The discount price of car would be "<<update_price;

return 0;
}
