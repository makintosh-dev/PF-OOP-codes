#include <iostream>
#include <string>
#include <fstream>

using namespace std;

string create_file();
void data(string);
void app_age(int*,string);

int main(){

    string file = create_file();

for(int i=0;i<5;i++){

    data(file);

    int age[5];

    cout<<"\n\t Enter your age: ";
    cin>>age[i];

    app_age(age+i,file);
}

return 0;
}

string create_file(){
    string filename;

    cout<<"\n\t Enter the file name: ";
    getline(cin,filename);

    ofstream your_rollno(filename,std::ios::app);

    if(your_rollno.is_open()){
    cout<<"\n\t File created!";
    your_rollno.close();
    return filename;
    }
    else
        cerr<<"\n\t Failed to create file";
}

void data(string file){

    string name,roll,hobb;

    ofstream your_rollno(file,std::ios::app);

    your_rollno<<"\n\n";
    cout<<"\n\t Enter your name: ";
    getline(cin,name);
    your_rollno<<"\n\t NAME: "<<name;

    cout<<"\n\t Enter your roll: ";
    getline(cin,roll);
    your_rollno<<"\n\t ROLL NO: "<<roll;

    cout<<"\n\t Enter your Hobbies: ";
    getline(cin,hobb);
    your_rollno<<"\n\t HOBBIES: "<<hobb;


    your_rollno.close();
}

void app_age(int *age,string file){

    ofstream your_rollno(file,std::ios::app);

    your_rollno<<"\n\t AGE: "<<*age;

    your_rollno<<"\n\n";
    for(int i=1;i<=20;i++){
        your_rollno<<"____";
    }


}
