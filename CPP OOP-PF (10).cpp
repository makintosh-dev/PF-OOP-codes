#include <iostream>
#include <string>
using namespace std;

class Encrypt;

class Msg{
    string info;
public:
    Msg(string msg){
        info=msg;
    }

    friend class Encrypt;
};

class Encrypt{
public:
    string encrypt(Msg &msg){
        string encrypted = "";
        for (char c:msg.info) {
            encrypted += c + 1;
        }
    
        return encrypted;
    }
};

int main(){
    Msg msg("Dont tell anyone");
    Encrypt enc;

    string encryptedMsg= enc.encrypt(msg);
    cout<<"\n\t Encrypted Message: "<<encryptedMsg;

    return 0;
}
