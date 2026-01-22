#include <iostream>
using namespace std;

struct book{
    string title;
    string author;
    int pages;
    float price;
};

int main(){

    book b;

    cout<<"\n\t Enter book name: ";
    cin>>b.title;
    cout<<"\n\t Enter book Author: ";
    cin>>b.author;
    cout<<"\n\t Enter number of book Pages: ";
    cin>>b.pages;
    cout<<"\n\t Enter book's prices: ";
    cin>>b.price;

    cout<<"\n\t Name : "<<b.title;
    cout<<"\n\t Author : "<<b.author;
    cout<<"\n\t Pages : "<<b.pages;
    cout<<"\n\t Price : "<<b.price;

return 0;
}

