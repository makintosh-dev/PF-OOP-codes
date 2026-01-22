#include <iostream>
#include <string>
#include <ctime>
using namespace std;

struct Vehicle{
    int prior_score,valid;
    float fuel_level;
    time_t update;
};

struct Region{

    string name;
    int n;
    Vehicle* v;

    void get_vno(){
        cout<<"\n\t Enter the Number of vehicles: ";
        cin>>n;
        v = new Vehicle[n];   
    }
   
    void sorting(){
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
            
                if((v+j)->fuel_level == (v+i)->fuel_level){
                continue;}
                
                else if((v+i)->fuel_level >= (v+j)->fuel_level){
                    
                    float t = (v+i)->fuel_level;
                    time_t temp = (v+i)->update;
                    (v+i)->fuel_level = (v+j)->fuel_level;
                    (v+j)->fuel_level = t;
                    (v+i)->update = (v+j)->update;
                    (v+j)->update = temp;
                
                }
            }
        }
    }

    void v_info(){
        
        for(int i=0;i<n;i++){
        cout<<"\n\t Enter Vehicle ("<<i+1<<") fuel level: ";
        cin>>(v+i)->fuel_level;
        (v+i)->update = time(nullptr);
        (v+i)->prior_score = i+1;
        (v+i)->valid = 1;
        }

        //priorty sorting
        sorting();
    }

    void edit_fuel(){
        int index;

        cout<<"\n\t Enter vehicle No.";
        cin>>index;

        cout<<"\n\t Enter fuel level: ";
        cin>>(v+index-1)->fuel_level;

        (v+index-1)->valid = 1;
        
        sorting();
    }

    void remove_v(){
        int index;

        cout<<"\n\t Enter vehicle No.";
        cin>>index;
        (v+index-1)->fuel_level = 0;
        (v+index-1)->valid = 0;
    }

    void add_vehicle(){
        int index;
    do{    
        cout<<"\n\t Enter vehicle no: ";
        cin>>index;
            if((v+index)->valid==0){
            cout<<"\n\t Enter fuel level : ";
            cin>>(v+index)->fuel_level;
            (v+index)->valid = 1;
            break;
            }
            else{
                cout<<"\n\t there is a vehicle already registered.";
            }
    }while(index);
    }

    void rem_inactive(){
        time_t now = time(nullptr);
        for(int i=0;i<n;i++){
            if (difftime(now, (v+i)->update ) > 2 * 3600) {
                (v+i)->fuel_level = 0;
                (v+i)->valid = 0;  
            }
    }}

    void display(){
        for(int i=0;i<n;i++){
            if(v[i].valid == 1){
                cout<<"\nVehicle ("<<i+1<<") : ";
                cout<<"\n\t Fuel Level: "<<v[i].fuel_level;
                cout<<"\n\t Last Updated Time: "<<v[i].update<<endl;
            }
        }
    }

    ~Region(){
        delete[] v;
        v=NULL;
    }
};


struct FleetManager{
    int n;
    Region* r;
    
    void range_init(){
        cout << "\n\t Enter No. of Regions: ";
        cin >> n;
        
        r = new Region[n];
        
        for(int i=0;i<n;i++){
        cout<<"Enter the region ("<<i+1<<") name: ";
        cin>>r[i].name;
        (r+i)->get_vno();
        (r+i)->v_info();
        }
    }

    void edit_range(){
        int index;
        cout<<"\n\t Enter region: ";
        cin>>index;
        (r+index-1)->edit_fuel();
    }

    void remove_range(){
        int index;
        cout<<"\n\t Enter region: ";
        cin>>index;
        (r+index-1)->remove_v();
    }

    void add_info(){
        int index;
        cout<<"\n\t Enter region: ";
        cin>>index;
        (r+index-1)->add_vehicle();
    }

    void remove_ina() {
        for(int i=0;i<n;i++){
            (r+i)->rem_inactive();
        }
    }

    void display(){
        for(int i=0;i<n;i++){
            cout<<"\n\t\t Region : "<<r[i].name<<endl;
            r[i].display();
        }
    }

    
    ~FleetManager(){
        delete[] r;
        r =NULL;
    }

};

int main(){

    FleetManager f;
    
    cout<<"\n\t ---- WELCOME TO FLEET MANAGEMENT SYSTEM ---- ";

    f.range_init();

    int choice,i;
do{
    i=1;
    cout<<"\n\n\t -> Which Service do you want avail; \n\t 1. EDIT VEHICLE \n\t 2. REMOVE VEHICLE \n\t 3. ADD VEHICLE \n\t 4. REMOVE INACTIVE \n\t 5. DISPLAY ALL DATA \n\t 6. End Code";
    
    switch(choice){
        
        case 1:
            f.edit_range();
            break;
        case 2:
            f.remove_range();
            break;
        case 3:
            f.add_info();
            break;
        case 4: 
            f.remove_ina();
            break;
        case 5: 
            f.display();
            break;
        case 6:
            i=0;
            break;   
    }

}while(i);
   

return 0;
}