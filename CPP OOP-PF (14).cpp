#include <iostream>
#include <string>
using namespace std;

class CoffeeOrder{
public: 
    int size;
    double price;
    
    CoffeeOrder(){
        cout<<"\n\t Enter size in Ounces: ";
        cin>>size;
        cout<<"\n\t Enter price: ";
        cin>>price;
    }

    virtual void processorder(){

        cout<<"\n\t Your Total Cost to pay is "<<size*price<<"\n\n";

    }

};

class CustomOrder: virtual public CoffeeOrder{
public: 

    void processorder(){

        cout<<"\n\t Welcome Dear Premium Guest :) we hope you are doing well \n";

        CoffeeOrder::processorder();
    }

};



int main(){

    CoffeeOrder s1;
    s1.processorder();
    CustomOrder c1;
    c1.processorder();

return 0;
}