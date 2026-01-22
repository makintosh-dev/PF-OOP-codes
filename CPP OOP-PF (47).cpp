#include <iostream>
using namespace std;

//applying function and also displaying it
void reverse_arr(int*,int);
void second_large(int*,int);
void rotate_arr(int*,int,int);

int main(){

    int size_arr = 10;
    int arr[size_arr]={1,2,3,4,5,6,7,8,9,10},rotates;


    //taking array values from user
    cout<<"\n\t\t 10 values for array \n\n\n";
    for(int i=0;i<size_arr;i++){
        cout<<"\n\t Enter value "<<i+1<<" :";
        cin>>arr[i];
        cout<<endl;
    }

    cout<<"\n\t enter value for the rotation: ";
    cin>>rotates;

    reverse_arr(arr,size_arr);

    second_large(arr,size_arr);

    rotate_arr(arr,size_arr,rotates);

return 0;
}

void reverse_arr(int* arr,int size_arr){

    int re_arr[size_arr];   //new array storing a reversed array

    for(int i=0;i<size_arr;i++){
        re_arr[i] = *(arr+size_arr-1-i);
    }

    cout<<"\n\t Reversed array: \n\n\t";
    for(int i=0;i<size_arr;i++){
        cout<<re_arr[i]<<" ";
    }

}

void second_large(int* arr,int size_arr){

    int large=0,second_large=0;

    for(int i=0;i<size_arr;i++){
        if(*(arr+i)>large){
        large = *(arr+i);}
    }//finding largest

    for(int i=0;i<size_arr;i++){
        if(*(arr+i)==large){
            continue;}
        else if(*(arr+i)>second_large)
            second_large = *(arr+i);
    }//finding second largest

    cout<<"\n\n\t The second largest value is "<<second_large;
}

void rotate_arr(int* arr,int size_arr,int rotates){

    for(int i=0;i<rotates;i++){
        for(int j=0;j<size_arr;j++){

            int temp = *(arr+j);
            *(arr+j) = *(arr+size_arr-1);
            *(arr+size_arr-1) = temp;

        }
    }

    cout<<"\n\t Rotated array: \n\n\t";
    for(int i=0;i<size_arr;i++){
        cout<<*(arr+i)<<" ";
    }
    cout<<"\n\n\n\n\n\n";

}
