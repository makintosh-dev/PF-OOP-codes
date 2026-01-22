#include <iostream>
using namespace std;

class Book{
    public:
    string title,author;


    Book(){
        cout<<"\n\t Enter Book's title: ";
        cin>>title;
        cout<<"\n\t Enter Book's Author: ";
        cin>>author;
    }

};

class Library{
    Book b1,b2;
public:

    void display(){
        cout<<"\n\t Book 1 title: "<<b1.title<<" & Author: "<<b1.author;
        cout<<"\n\t Book 2 title: "<<b2.title<<" & Author: "<<b2.author;
    }

    ~Library(){
        cout<<"\n\t library and books both destroyed";
    }

};

int main(){
    Library l;
    l.display();
}

