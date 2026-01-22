#include <iostream>
#include <string>
using namespace std;

struct Doctor{
    string d_name,d_field;
    //has doctors name specialization field
};

struct Patient{
    string p_name;
    int p_age,p_reg_no;
    Doctor Doc;
    //has patients name, age, regestration no. and his doctor
};

struct Hospital{

    string h_name,h_add;
    int n=0;
    
    int h_details(){
        cout<<"\n\t Enter the name of the Hospital: ";
        getline(cin,h_name);
        cout<<"\n\t Enter the Address: ";
        getline(cin,h_add);
        cout<<"\n\t Enter the number of patients this hospital can accomodate : ";
        cin>>n;

    return n;
    }

    Patient *pant = new Patient[n];

    void p_dma(){
        delete[] pant;
        pant = NULL;
    }

};

void patient_admit(Patient *p,int *check,const int total){
    for(int i=0;i<total;i++){
        
        if(i+1 == total){
            cout<<"\n\t All the beds are occupied we are sorry for the inconvience. \n\n\n";
        }
        else if(*(check+i) == 1){
            continue;
        }
        else if(*(check+i) == 0){
            (p+i)->p_reg_no = i;
            *(check+i) = 1;

            cout<<"\n\t Enter name :";
            cin>>(p+i)->p_name;
            cout<<"\n\t Enter age :";
            cin>>(p+i)->p_age;
            cout<<"\n\t Enter Doctor name :";
            cin>>(p+i)->Doc.d_name;
            cout<<"\n\t Enter Ward :";
            cin>>(p+i)->Doc.d_field;

            cout<<"\n\t Patients Reg no; "<<(p+i)->p_reg_no;
            cout<<"\n\t Please remember your reg no :)";
        }
    }

}

void patient_discharge(Patient *p,int *check){
    
    int i;

    while(1){
    cout<<"\n\t Enter Regestration No: ";
    cin>>i;
    if(*(check+i) == 1){
    
    cout<<"\n\t discharging patient : "<<(p+i)->p_name;
    (p+i)->p_name = "";
    (p+i)->p_age = 0;
    (p+i)->Doc.d_name = "";
    (p+i)->Doc.d_field = "";

    *(check+i) = 0;
    break;
    }
    else{
        cout<<"\n\n\n Wrong Reg No. try again. \n\n\n";
    }
}

}

void display(Patient *p,int total){
    for(int i=0;i<total;i++){
        cout<<"\n\n\nPATIENT "<<i+1<<": ";
        
        cout<<"\n\t Name :"<<(p+i)->p_name;
        cout<<"\n\t Age :"<<(p+i)->p_age;
        cout<<"\n\t Patients Reg no: "<<(p+i)->p_reg_no;
        cout<<"\n\n\t Doctor name :"<<(p+i)->Doc.d_name;
        cout<<"\n\t Ward :"<<(p+i)->Doc.d_field;
        
    }
}

int main(){

    Hospital hosp;
    int total_patient = hosp.h_details();
    int check[total_patient] = {0};//checks if the seat is already reserved or not

int i=1,option;

while(i!=0){

    cout<<"\n\t Enter your service ; \n\n1 -> admit patient \n2 -> discharge patient \n3 -> Display Patients \n4 -> End (ADMIN)";
    cout<<"\n\n\t Enter Choice: ";
    cin>>option;

switch(option){
    
    case 1:
        patient_admit(hosp.pant,check,total_patient);
        break;

    case 2: 
        patient_discharge(hosp.pant,check);
        break;
    
    case 3:
        display(hosp.pant,total_patient);
        break;
    
    case 4:
        int pass;
        cout<<"\n\t Enter password : ";
        cin>>pass;
        if(pass == 1234){
        cout<<"\n\t Ending CODE";
        i=0;
        }
        break;

    default: 
        cout<<"\n\n\t Invalid input \n\n\n";
    }
}

    hosp.p_dma();
    return 0;
}