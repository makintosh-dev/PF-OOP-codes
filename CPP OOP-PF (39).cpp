#include <iostream>
#include <cstring>
using namespace std;

int main(){

   char **words = new char*[5] ;
   for(int i=0;i<5;i++)
    words[i] = new char[5];

    strcpy(words[0],"read");
    strcpy(words[1],"bear");
    strcpy(words[2],"hat");
    strcpy(words[3],"beat");
    strcpy(words[4]," ");

    int counts = 0;
    for(int i=0;i<5;i++){
        for(int j=0;words[i][j]!='\0';j++){
            counts++;
        }
    }

    for (int i=0;i<2;i++){
        char temp=words[2*i][0];
        words[2*i][0]=words[2*i+1][0];
        words[2*i+1][0]=temp;
    }

    for(int i=0;i<5;i++){
            for(int j=0;words[i][j]!='\0';j++)
            cout<<words[i][j];
    cout<<"\n";
    }

    cout<<"\n\t Total words: "<<counts;

    for(int i=0;i<5;i++)
    delete[] words[i];

   delete[] words;
   words = NULL;


return 0;
}

