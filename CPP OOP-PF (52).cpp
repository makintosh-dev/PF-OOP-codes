#include <iostream>
using namespace std;

int main(){

    int **arr = new int*[3];

    for(int i=0;i<3;i++)
        arr[i] = new int[3];

    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
        cin>>arr[i][j];

    int sum = 0;
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
        sum += arr[i][j];

    cout<<"\n\t sum: "<<sum;

    for(int i=0;i<3;i++)
    delete[] arr[i];
    delete[] arr;
    arr = NULL;

return 0;
}
