#include <iostream>
#include <cstring>
#include <string>

using namespace std;

int str(string,string);

int main(){

    string str1,str2;

    cout<<"\n\t Enter a string: ";
    getline(cin,str1);

    cout<<"\n\t Enter the 2nd string: ";
    getline(cin,str2);

    int check = str(str1,str2);



    if(check==0){
        cout<<"\n\t They are not equal and opposite";
    }
    else{
        int i=0;
        int opp =0;
        while(str1[i]!='\0'){
            if(str1[i]==str2[check-1-i])
                opp++;
                i++;
        }
        if(opp==check)
            cout<<"\n\t The strings are opposite";
        else
            cout<<"\n\t They are not opposite";
    }

return 0;
}

int str(string s1,string s2){
    int flag;
    int len1=0,len2=0;

    int i=0;
    while (s1[i]!='\0'){
        len1++;
        i++;
    }

    i=0;
    while (s2[i]!='\0'){
        len2++;
        i++;
    }

    if(len1==len2)
        flag=len1;
    else
        flag=0;


return flag;
}
