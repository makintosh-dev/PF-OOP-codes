#include <iostream>
using namespace std;

struct Student{
    string name;
    int roll_no;
    float marks;
};


int main(){

    int n = 10;
    Student *stds = new Student[n];

    for(int i=0;i<n;i++){
        cout<<"\n\tEnter Name : ";
        cin>>stds[i].name;
        cout<<"\n\tEnter Roll.no : ";
        cin>>stds[i].roll_no;
        cout<<"\n\tEnter marks : ";
        cin>>stds[i].marks;
    }

    for(int i=0;i<n;i++){
        cout<<"\n\t Name : "<<stds[i].name;
        cout<<"\n\t Roll.no : "<<stds[i].roll_no;
        cout<<"\n\t Marks : "<<stds[i].marks;
    }
    cout<<"\n\n\n\n\n\n\n";


    delete[] stds;

return 0;
}
