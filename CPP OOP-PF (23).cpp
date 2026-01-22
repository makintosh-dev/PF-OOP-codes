#include <iostream>
#include <string>
using namespace std;

struct Doctor{
    string name,special;
};

struct Hospital{
    string name;
    Doctor dr[3];
};

void display(Hospital* hosp,int n){
    for(int i=0;i<n;i++){
        cout<<"\n\tHospital ("<<i+1<<") name : "<<(hosp+i)->name;
        for(int j=0;j<3;j++){
            cout<<"\n\t("<<j+1<<".)Doctor name : "<<(hosp+i)->dr[j].name;
            
            if((hosp+i)->dr[j].name == "NIL" || (hosp+i)->dr[j].name == "nil"){
                continue;
            }else{
                cout<<"\n\t   Speacialization : "<<(hosp+i)->dr[j].special;  
            }
        }
    cout<<"\n\n";
    }
}

int main(){

    int n = 2;
    Hospital* hosp = new Hospital[n];

    for(int i=0;i<n;i++){
        cout<<"\n\t Enter Hospital ("<<i+1<<") name : ";
        cin>>hosp[i].name;

        cout<<"\n\t NOTE: IF THE DOCTOR ISNT THERE TYPE IN NIL :) ";
        for(int j=0;j<3;j++){
            cout<<"\n\t Enter ("<<j+1<<".)Doctor name : ";
            cin>>hosp[i].dr[j].name;
            
            if(hosp[i].dr[j].name == "NIL" || hosp[i].dr[j].name == "nil"){
                continue;
            }else{
                cout<<"\n\t Enter ("<<j+1<<".)Doctor's Speacialization : ";
                cin>>hosp[i].dr[j].special;  
            }
        }
    }

    display(hosp,n);

    delete[] hosp;

cout<<"\n\n\n";
return 0;
}
