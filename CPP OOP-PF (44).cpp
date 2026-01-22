#include <iostream>
using namespace std;

void copyarr(int*,int*,int);

int main(){


    int size_a;
    cout<<"\n\t This code doubles the array size \n\n\n\t Enter array size: ";
    cin>>size_a;
    int *arr = new int[size_a];
    int *rearr = new int[size_a*2];

    cout<<"\n\n\n";
    for(int i=0;i<size_a;i++){
        cout<<"\t value: ";
        cin>>arr[i];
    }

    copyarr(arr,rearr,size_a);

    cout<<"\n\t Resize array: ";
     for(int i=0;i<size_a*2;i++){
        cout<<rearr[i]<<" ";
    }

return 0;
}

void copyarr(int* arr,int* rearr,int size_a){

    for(int i=0;i<size_a*2;i++)
        *(rearr+i) = 0;

    for(int i=0;i<size_a;i++)
        *(rearr+i) = *(arr+i);
}
