#include <iostream>
#include <string>
using namespace std;

string names[3];

void record(int*,float[][3],int);
float calc_avg(float[][3],int);
void find_high(int*,float[][3],int);

int main(){

    int students;
    cout<<"Enter the total number of students: ";
    cin>>students;

    int roll[students];
    float marks[students][3];


    record(roll,marks,students);


    find_high(roll,marks,students);


return 0;
}

void record(int* roll,float marks[][3],int stds){

    for(int i=0;i<stds;i++){

        cout<<"\n\t"<<i+1<<". Enter your Name number: ";
        cin>>names[i];


        cout<<"\n\t"<<i+1<<". Enter your roll number: ";
        cin>>*(roll+i);

        for(int j=0;j<3;j++){
        cout<<"\n\t Enter your marks for subject "<<j+1<<": ";
        cin>>marks[i][j];
        }

        for(int i=0;i<5;i++)
            cout<<"--";
    }//input

    for(int i=0;i<stds;i++){

        cout<<"\n\n\t Name: "<<names[i];
        cout<<"\n\t Roll No. "<<*(roll+i);

        cout<<"\n\n Marks: ";
        for(int j=0;j<3;j++){
            cout<<"\n\t Subject "<<j+1<<" : "<<marks[i][j];
        }//for displaying marks

       cout<<"\n\t Student Average: "<<calc_avg(marks,i);//displaying avg.

    }//display for loop

}

float calc_avg(float marks[][3],int index){

    float avg;

    for(int i=0;i<3;i++){
        avg += marks[index][i];
    }

    avg = avg/3;

    return avg;
}

void find_high(int* roll,float marks[][3],int stds){

    int hsum=0;
    int index;

    for(int i=0;i<stds;i++){
        int sum=0;


        for(int j=0;j<3;j++)
            sum += marks[i][j];

        if(hsum<sum){
            hsum = sum;
            index = i;
        }
    }

    cout<<"\n\n\n\t\t"<<names[index]<<" has the highest score of "<<hsum;
}
