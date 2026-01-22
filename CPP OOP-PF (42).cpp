#include <iostream>
using namespace std;

int main(){


    int size_a= 5;
    int *arr = new int[size_a];

    cout<<"\n\t 5 Values: ";
    for(int i=0;i<size_a;i++){
        cin>>arr[i];
    }


    for(int i=0;i<size_a/2;i++){
        int temp;
        temp = arr[i];
        arr[i] = arr[size_a-1-i];
        arr[size_a-1-i] = temp;
    }

    cout<<"\n\t Reversed array: ";
    for(int i=0;i<size_a;i++){
        cout<<arr[i]<<" ";
    }

return 0;
}
