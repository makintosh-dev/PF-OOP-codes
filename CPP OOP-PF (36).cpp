#include <iostream>
using namespace std;

int main(){

    int row1,col1;
    int row2,col2;

    cout<<"\n\t Enter values for row 1 and column 1: ";
    cin>>row1;cin>>col1;

    cout<<"\n\t Enter values for row 2 and column 2: ";
    cin>>row2;cin>>col2;

    int** mat1 = new int*[row1];
    for(int i=0;i<row1;i++)
    mat1[i] = new int[col1];

    cout<<"\n\t Enter values for matrice 1: ";
    for(int i=0;i<row1;i++)
        for(int j=0;j<col1;j++)
        cin>>mat1[i][j];



    int** mat2 = new int*[row2];
    for(int i=0;i<row2;i++)
    mat2[i] = new int[col2];

    cout<<"\n\t Enter values for matrice 2: ";
    for(int i=0;i<row2;i++)
        for(int j=0;j<col2;j++)
        cin>>mat2[i][j];

    if(col1 != row2)
        cout<<"\n\t The given matrices are not multipiable";
    else{
        int** mat3 = new int*[row1];
        for(int i=0;i<row1;i++)
        mat3[i] = new int[col2];

for(int i=0;i<row1;i++){
    for(int j=0;j<col2;j++){
            mat3[i][j]=0;
        for(int k=0;k<col1;k++){
                mat3[i][j] += mat1[i][k]*mat2[k][j];
}}}


cout<<"Resulted matrice: ";
for(int i=0;i<row1;i++){
for(int j=0;j<col2;j++){
    cout<<mat3[i][j]<<" ";
}
cout<<endl;}


    for(int i=0;i<row1;i++)
    delete[] mat3[i];
    delete[] mat3;
}//else end

    for(int i=0;i<row1;i++)
    delete[] mat1[i];
    delete[] mat1;

    for (int i=0; i<row2;i++)
    delete[] mat2[i];
    delete[] mat2;






return 0;
}

