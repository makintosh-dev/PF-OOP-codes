#include <iostream>
#include <cstring>
using namespace std;

int** transpose(int**,int,int);

int main(){

    int rows;
    cout<<"\n\t Enter rows: ";cin>>rows;
    int columns;
    cout<<"\n\t Enter columns: ";cin>>columns;

   int **matrix = new int*[rows];
   for(int i=0;i<rows;i++){
        matrix[i] = new int[columns];
   }

    for(int i=0;i<rows;i++){
        for(int j=0;j<columns;j++){
            cout<<"\n\t Enter values: ";
            cin>>matrix[i][j];
        }
    }

    cout<<"\n\n\t Transposed: \n\n";
    for(int i=0;i<rows;i++){
        for(int j=0;j<columns;j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }

    int** transposed = transpose(matrix,rows,columns);

    cout<<"\n\n\t Transposed: \n\n";
    for(int i=0;i<columns;i++){
        for(int j=0;j<rows;j++){
            cout<<transposed[i][j]<<" ";
        }
        cout<<endl;
    }


    //deleting og
   for(int i=0;i<rows;i++){
       delete[] matrix[i];
   }
   delete[] matrix;
   matrix = NULL;

   //deleting transposed
    for(int i=0;i<columns;i++){
       delete[] transposed[i];
   }
   delete[] transposed;
   transposed = NULL;

return 0;
}

//when rows are passed they are accepted into column
int** transpose(int** og,int columns,int rows){

    int **matrix = new int*[rows];
   for(int i=0;i<rows;i++){
        matrix[i] = new int[columns];
   }

    for(int i=0;i<rows;i++){
        for(int j=0;j<columns;j++){
            matrix[i][j] = og[j][i];
        }
    }

return matrix;
}

