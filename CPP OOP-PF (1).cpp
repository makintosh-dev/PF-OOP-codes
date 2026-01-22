#include <iostream>
#include <string>
using namespace std;

class Logger{
    static string logs[10];
    static int count;
public:
    void log(){
        cout<<"Enter Msg: ";
        cin>>logs[count];
        count++;
    }
    void print_log(){
        cout<<"\n\t "<<logs[9-count];
        count--;
    }
};

string Logger :: logs[10];
int Logger :: count=0; 

int main(){

    Logger logs[10];

    for(int i=0;i<10;i++){
        logs[i].log();
    }
    for(int i=0;i<10;i++){
        logs[i].print_log();
    }

return 0;
}