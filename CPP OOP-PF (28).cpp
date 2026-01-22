#include <iostream>
#include <string>
using namespace std;

struct Book{
    string title,author;
    float price;
};

//function prototypes
void get_details(Book*,int);
void display_details(Book*,int);

int main(){

    int n=10;
    Book* books = new Book[n];

    get_details(books,n);
    display_details(books,n);

    delete[] books;

return 0;
}

void get_details(Book* books,int n){
    for(int i=0;i<n;i++){
        cout<<"\n\t Enter the title of the Book: ";
        cin>>(books+i)->title;
        cout<<"\n\t Enter the name of Author: ";
        cin>>(books+i)->author;
        cout<<"\n\t Enter Price: ";
        cin>>(books+i)->price;
    }
}

void display_details(Book* books,int n){
    cout<<"\n\t TITLE: "<<books->title;
    cout<<"\n\t AUTHOR: "<<books->author;
    cout<<"\n\t PRICE: "<<books->price;
}
