#include <iostream>
using namespace std;

class Bank_account{
    double balance;

public:

    Bank_account(){
        cout<<"\n\t Enter Balance: ";
        cin>>balance;
    }
    friend void display(Bank_account);
};

void display(Bank_account b){
    cout<<"\n\t Current balance: "<<b.balance;
}

int main(){

    Bank_account b;
    display(b);

return 0;
}