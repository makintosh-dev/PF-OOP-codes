#include <iostream>
using namespace std;

struct student{
    char name[50];
    int subjects;
    float *marks = new float[subjects];
};

float calc_avg(student);
void calc_highest(int,float*);


int main(){

    int num;
    cout<<"\n\t Enter the number of students: ";
    cin>>num;
    float average[num];

    student stds[num];

    for(int i=0;i<num;i++){
        cout<<"\n\t Enter name: ";
        cin>>stds[i].name;

        cout<<"\n\t Enter the number of subjects: ";
        cin>>stds[i].subjects;

        for(int j=0;j<stds[i].subjects;j++){
        cout<<"\n\t Enter the marks of subject ("<<j+1<<")";
        cin>>stds[i].marks[j];
        }

        average[i] = calc_avg(stds[i]);

        cout<<"\n\t Average: "<<average;
    }

    calc_highest(num,average);

return 0;
}

float calc_avg(student stds){

    float average = 0;
    for(int i=0;i<stds.subjects;i++){
        average += stds.marks[i];
    }
    average = average/stds.subjects;

return average;
}

void calc_highest(int num,float* avg){

    float highest = *(avg);

    for(int i=1;i<num;i++){
        if(*(avg+i) > highest){
            highest = *(avg+i);
        }
    }

    cout<<"\n\t The highest average is "<<highest;

}
