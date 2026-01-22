#include <iostream>
using namespace std;

void check(int*,int*,int);
void common(int*,int*,int);

int main(){

    int size_a=5;

    int *arr1 = new int[5];
    int *arr2 = new int[5];
    cout<<"\n\t arr1:";
    for(int i=0;i<5;i++){
        cin>>arr1[i];
    }
    cout<<"\n\t for arr2:";
    for(int i=0;i<5;i++){
        cin>>arr2[i];
    }
    check (arr1,arr2,size_a);
    common(arr1,arr2,size_a);

return 0;
}

void check(int *a1,int *a2,int size_a){
    int counter=0;
    for(int i=0;i<size_a;i++){
        if(*(a1+i) == *(a2+i))
            counter++;
    }
    cout<<"\n\t"<<counter<<" Values are at the same place";
}

void common(int* a1,int* a2,int size_a){
    int counter=0;
    for(int i=0;i<size_a;i++){
        for(int j=0;j<size_a;j++){
            if(*(a1+i) == *(a2+j))
                counter++;
        }
    }
    cout<<"\n\t "<<counter<<" values are common in the given arrays";
}
