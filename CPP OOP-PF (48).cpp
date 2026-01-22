#include <iostream>
using namespace std;

void display_matrix(int**,int);
int right_sum(int**,int);
void leftsum_absolute(int**,int,int);

int main(){

    int size_matrix;
    cout<<"\n\t Enter the size of N x N matrix: ";
    cin>>size_matrix;

    int **arr = new int*[size_matrix];

    for(int i=0;i<size_matrix;i++){
        arr[i] = new int[size_matrix];
    }

    int i=1;
    for(int j=0;j<size_matrix;j++){
    for(int k=0;k<size_matrix;k++){
           arr[j][k] = i;
           i+=3;
           }}


    display_matrix(arr,size_matrix);

    int rsum = right_sum(arr,size_matrix);

    leftsum_absolute(arr,size_matrix,rsum);

    for(int i=0;i<size_matrix;i++){
        delete[] arr[i];
    }
    delete[] arr;

    arr = NULL;


return 0;
}

void display_matrix(int** arr,int size_matrix){

    for(int i=0;i<size_matrix;i++){
        for(int j=0;j<size_matrix;j++){
            cout<<" "<<*(*(arr+i)+j);
        }
        cout<<endl;
    }

}

int right_sum(int** arr,int size_matrix){

    int rsum=0;

    //right diagonal
    for(int i=0;i<size_matrix;i++){
        for(int j=0;j<size_matrix;j++){
            if(i==j)
                rsum += *(*(arr+i)+j);
        }
    }



    return rsum;

}


void leftsum_absolute(int **arr,int size_matrix,int rsum){

    //left diagonal
    int lsum=0;

    for(int i=0;i<size_matrix;i++){
        for(int j=size_matrix-1;j>=0;j--){
            if(i+j==size_matrix-1)
                lsum += *(*(arr+i)+j);
        }
    }

    cout<<"\n\t Right diagonal: "<<rsum;
    cout<<"\n\t Left diagonal: "<<lsum;
    cout<<"\n\t Absolute Diffrence: "<<rsum-lsum;
}
