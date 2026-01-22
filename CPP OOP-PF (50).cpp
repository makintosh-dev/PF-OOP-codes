#include <iostream>
using namespace std;


int sumArray(int*,int);
int factorial(int);


int main(){

    int size_a = 5;

    int* arr = new int[size_a];
    for(int i=0;i<size_a;i++){
    arr[i]= i+1;
    }

    int sum = sumArray(arr,size_a-1);
    cout<<"\n\t Sum: "<<sum;

    int factor = 1;
    factor *= factorial(size_a);
    cout<<"\n\t Factorial: "<<factor;

    delete[] arr;
    arr = NULL;

return 0;
}

int sumArray(int* arr,int s){

        int sum=*(arr+s);

    if(s < 0){
        return 0;
    }
    else{
      sum +=  sumArray(arr,s-1);
    }

return sum;
}

int factorial(int a){
    int fact = a;

    if(a==0){
        return 1;
    }
    else{
        fact *= factorial(a-1);
    }


return fact;
}

