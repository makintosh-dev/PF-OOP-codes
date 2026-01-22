#include <iostream>
using namespace std;

class User{         //abtract class 
    string name;
    string mail;
    double wallet;
public:
    User(){
        cout<<"NAME: "<<endl;
        cin>>name;
        cout<<"Email: "<<endl;
        cin>>mail;
        cout<<"Wallet Balance: "<<endl;
        cin>>wallet;
    }
    void addmoney(double money){
        wallet+= money;
    }
    virtual void displayProfit()=0;
};

class Seller: public User{
public:
    double sales;
    void displayProfit(){
        cout<<"Sold product's total amount: "<<sales<<endl;
    }
};

class Buyer: public User{
public:
    double purchase;
    void displayProfit(){
        cout<<"Purchase history: "<<purchase<<endl;
    }
};


class PaymentMethod{        //interface
public:
    virtual void pay(double amount)=0;
};

class Credit: public PaymentMethod{
public:
    void pay(double amount){
        cout<<amount<<"$ payment successful"<<endl;
    }
};


int main(){

    int *n = new int;
    Credit creditPay;
   
    Seller S;
    cout<<"Seller add amount: "<<endl;
    cin>>*n;
    creditPay.pay(*n);
    cout<<"Amount of Sold Products: ";
    cin>>*n;
    S.sales = *n;

    Buyer B;
    cout<<"Add amount to Wallet: "<<endl;
    cin>>*n;
    creditPay.pay(*n);
    B.addmoney(*n);
    cout<<"Purchase History: "<<endl;
    cin>>*n;
    B.purchase= *n;

    
    B.displayProfit();
    S.displayProfit();
    
    delete n;
return 0;
}