#include <iostream>
#include <cstring>
using namespace std;

int find_length(string,string);

int main(){

    string *str1 = new string;
    string *str2 = new string;

    cout<<"\n\t Enter string 1: ";
    cin>>*str1;

    cout<<"\n\t Enter string 2: ";
    cin>>*str2;

    int check = find_length(*str1,*str2);
    int checker = 0;

    if(check){
        for(int i=0;i<check;i++){
            if(*(str1+i) == *(str2-check-1-i))
            checker++;
        }
    }
    else{
        cout<<"\n\t They are not same and opposite";
    }

    cout<<checker;
    if(checker == check)
        cout<<"\n\t They are equal and opposite";
    else{
        cout<<"\n\t They are not same and opposite";
    }

return 0;
}

int find_length(string s1,string s2){

        int check=0,l1=0;
        int l2=0;

    for(int i=0;s1[i]!='\0';i++){
        l1++;
    }
    for(int i=0;s2[i]!='\0';i++){
        l2++;
    }

    if(l1==l2)
    check = l1;
    else
    check = 0;

return check;
}
