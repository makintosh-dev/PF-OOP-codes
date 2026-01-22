#include <iostream>
#include <cstring>
using namespace std;

int main(){

    int rows = 10;
    int no_seat = 20;

   int **seats = new int*[rows];
   for(int i=0;i<rows;i++){
        seats[i] = new int[no_seat];
        for(int j=0;j<no_seat;j++){
            seats[i][j]=0;
        }
   }

   int row=1;
   int seat=1;

   cout<<"check";

while(row>0 || row<0 && seat>0 || seat<0)
{
    //if(seats[rows][no_seat] == 1)
    //break;

        cout<<"\n\t Enter row: ";cin>>row;
        cout<<"\n\t Enter seat: ";cin>>seat;

        if(row>rows || seat>no_seat){
            cout<<"Invalid Seat or Row Entered";
        }else if(seats[row-1][seat-1] == 1){
            cout<<"\n\t The entered seat already is reserved";
            continue;
        }else if(seats[row-1][seat-1] == 0){
            seats[row-1][seat-1]=1;
            cout<<"\n\t Seat reserved!";
            continue;
        }
}



   for(int i=0;i<rows;i++){
       delete[] seats[i];
   }
   delete[] seats;
   seats = NULL;

return 0;
}
