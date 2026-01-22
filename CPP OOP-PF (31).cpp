#include <iostream>
using namespace std;

class Student{
private:
    string id;
    int roll_no;
    float marks[3];

    float calc_avg(float* marks){
        float avg=0;
        for(int i=0;i<3;i++){
            avg += marks[i];
        }
        avg /= 3;

    return avg;
    }


public:

    string name;


    void getdata(){

        cout<<"\n\tEnter Name : ";
        cin>>name;
        cout<<"\n\tEnter Roll.no : ";
        cin>>roll_no;

        for(int j=0;j<3;j++){
        cout<<"\n\tEnter marks : ";
        cin>>marks[j];
        }
    }

    void displaydata(){
        cout<<"\n\t Name : "<<name;
        cout<<"\n\t Roll.no : "<<roll_no;

        for(int i=0;i<3;i++)
        cout<<"\n\t Marks subject ("<<i+1<<") : "<<marks[i];

        cout<<"\n\n\n\t Average : "<<calc_avg(marks)<<"\n\n";
    }

float get_sum_marks(){
        float total=0;

        for(int i=0;i<3;i++){
           total += marks[i];
        }

    return total;
}

};//class end


void display_highest_total(Student* stds,int n){
    float highest =0;
    int index;

    for(int i=0;i<n;i++){
        float check = (stds+i)->get_sum_marks();
        if(check>highest){
           highest = check;
           index = i;
        }
    }

    cout<<"\n\t The highest marks are "<<highest<<" of student "<<stds[index].name;

}


int main(){

    int n;
    cout<<"\n\t Enter no of students: ";
    cin>>n;

    Student stds[n];

    for(int i=0;i<n;i++)
    stds[i].getdata();
    for(int i=0;i<n;i++)
    stds[i].displaydata();

    display_highest_total(stds,n);

    cout<<"\n\n\n\n\n\n\n\n\n\n\n\n\n\n";

return 0;
}
