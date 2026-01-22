#include <iostream>
using namespace std;

int main(){

    int m,n;

    cout<<"Enter the value of m:";
    cin>>m;
    cout<<"\nEnter the value of n:";
    cin>>n;

    int **grid = new int*[m];
    for(int i=0;i<m;i++)
     grid[i] = new int[n];

    float total=1;
    int fact = 1;
    for(int i=2;i<=(m+n-2);i++)
        total = total*i;
    for(int i=2;i<=2;i++)
        fact = fact*i;

    cout<<"\n\t Total possible outcomes are :"<<total/(fact*fact);



    for(int i=0;i<m;i++)
    delete[] grid[i];
    delete[] grid;
    grid = NULL;

return 0;
}


