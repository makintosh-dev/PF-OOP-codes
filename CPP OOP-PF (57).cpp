#include <iostream>
#include <string>
using namespace std;

class Book{
public: 

    string title,Author;

};

int main(){

   Book *b1 = new Book; 

   cout<<"\n\t Enter Title: ";
   cin>>b1->title;

   cout<<"\n\t Enter Author: ";
   cin>>b1->Author;

   cout<<"\n\t Title: "<<b1->title;
   cout<<"\n\t Author: "<<b1->Author;

   delete b1;
   b1 = NULL;

return 0;
}