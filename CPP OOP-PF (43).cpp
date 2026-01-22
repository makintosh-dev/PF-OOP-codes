#include <iostream>
using namespace std;

int sum(int*,int);

int main(){


    int size_a= 5;
    int *arr = new int[size_a];

    cout<<"\n\t 5 Values: ";
    for(int i=0;i<size_a;i++){
        cin>>arr[i];
    }


    cout<<"\n\t Sum: "<<sum(arr,size_a);

return 0;
}

int sum(int* arr,int size_a){

    int sum=0;


    for(int i=0;i<size_a;i++){
        sum += *(arr+i);
    }

return sum;
}
