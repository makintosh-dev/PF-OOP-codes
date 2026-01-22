#include <iostream>
using namespace std;

int main(){

    int *a = new int;
    int *b = new int;
    int *t = new int;

    cout<<"\n\t Enter value of 1st int: ";
    cin>>*a;
    cout<<"\n\t Enter value of 2nd int: ";
    cin>>*b;

    cout<<"\n\t Original A = "<<*a<<" and B = "<<*b;

    *t=*a;
    *a=*b;
    *b=*t;

    cout<<"\n\t swapped A = "<<*a<<" and B = "<<*b;

return 0;
}
