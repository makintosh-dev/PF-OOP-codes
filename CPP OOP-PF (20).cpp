#include <iostream>
#include <string>
using namespace std;

struct Professor{
    
    string name,studies;

    void get_Prof_info(){
        cout<<"\n\t Enter the professor name: ";
        getline(cin,name);
        cout<<"\n\t Enter the Studies : ";
        getline(cin,studies);
    }

};

struct Student{

    
    string name;
    float grades;
    int check;

    void get_stu_info(){
        cin.ignore();
        cout<<"\n\t Enter the Student name: ";
        getline(cin,name);
        cout<<"\n\t Enter the grade : ";
        cin>>grades;
        check = 1;
       
    }
    
};

struct Course{
    string title;
    Professor prof;
    Student *stu;
    
    int m=0;

    void get_crs_info(){
        cin.clear();
        cin.ignore();
        cout<<"\n\t Enter the TITLE of Course: ";
        getline(cin,title);
        
        prof.get_Prof_info();
        
        cout<<"\n\t Enter no. of students : ";
        cin>>m;
        stu = new Student[m];
        for(int i=0;i<m;i++){
            stu[i].get_stu_info();
        }

    }

    int find_index(){
        string check;
        do{   
        cout<<"\n\t Enter name of student: ";
        getline(cin,check);
        for(int i=0;i<m;i++){
            if(stu[i].name == check)
                return i;  
        }
        cout<<"\n\t no record founf try again ! \n\n";
    }while(1);
    return NULL;
    }

    void rem_stu(){
        int index = find_index();
        if(index=NULL){

        }
        else{
        stu[index].check =0;
        stu[index].grades=0;
        stu[index].name="";
        }
    }

    void add_stu(){

        for(int i=0;i<m;i++){
            if(stu[m].check == 0){
                cout<<"\n\t Enter Student Name: ";
                cin>>stu[i].name;
                cout<<"\n\t Enter grades: ";
                cin>>stu[i].grades;
                stu[m].check = 1;
            }
        }

    }

    void update_grade(){
        int index = find_index();
        cout<<"\n\t Enter new grades: ";
        cin>>stu[index].grades;
    }

    void crs_display(){
        cout<<"\n\t TITLE: "<<title;
        
        cout<<"\n\n\t Professor: "<<prof.name;
        cout<<"\t ("<<prof.studies<<") ";
        
        for(int i=0;i<m;i++){
            if(stu[m].check == 1){
                cout<<"\n\t"<<i+1<<". Student Name: "<<stu[i].name;
                cout<<"\n\t"<<i+1<<". Student Grades: "<<stu[i].grades;
            }
        }

    }

    ~Course(){
        delete[] stu;
        stu = NULL;
    }

};

struct University{
    string name, address;
    Course *crs;
    int n;

    void info(){

        cout<<"\n\t Enter Uni Name: ";
        getline(cin,name);
        
        cout<<"\n\t Enter Uni Address: ";
        getline(cin,address);
        
        cout<<"\n\t Enter the no. of courses : ";
        cin>>n;
        crs = new Course[n];
        for(int i=0;i<n;i++){
            crs[i].get_crs_info();
        }

    }

    int find_crs(){
        string check;
        do{   
        cout<<"\n\t Enter Course title: ";
        getline(cin,check);
        for(int i=0;i<n;i++){
            if(crs[i].title == check)
                return i;  
        }
        cout<<"\n\t no record found try again ! \n\n";
    }while(1);
    return NULL;
    }

    void display(){
        for(int i=0;i<n;i++){
           crs[i].crs_display();
        }
    }

    ~University(){
        delete[] crs;
        crs = NULL;
    }
};

int main(){

    University uni;
    uni.info();

    int choice,i=1;
do{
    cout<<"\n\t Availing Service: \n\t 1. Add Student \n\t 2. Remove Student \n\t 3. Update Grades \n\t 4. Display Everything \n\t 5. END CODE";
    cin>>choice;
    switch(choice){
        case 1:
            uni.crs[uni.find_crs()].add_stu();
            break;
        case 2:
            uni.crs[uni.find_crs()].rem_stu();
            break;
        case 3:
            uni.crs[uni.find_crs()].update_grade();
            break;
        case 4: 
            uni.display();
            break;
        case 5:
            i=0;
    }
}while(i);


    return 0;
}