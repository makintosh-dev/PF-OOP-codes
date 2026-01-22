#include <iostream>
#include <string>
using namespace std;

struct Address{
    int zip;
    string city;
};

struct Company{
    string name;
    float revenue;
    Address ads;
};

int main(){
    
    int n = 3;
    Company comp[n];

    for(int i=0;i<n;i++){

        cout<<"\n\n for company "<<i+1<<" \n\n\n";

        cout<<"\n\t Enter company name: ";
        cin>>comp[i].name;
        
        cout<<"\n\t Enter revenue: ";
        cin>>comp[i].revenue;

        cout<<"\n\t Enter city name: ";
        cin>>comp[i].ads.city;

        cout<<"\n\t Enter city zip: ";
        cin>>comp[i].ads.zip;
    }

    for(int i=0;i<n;i++){
        cout<<"\n\t Company name: "<<comp[i].name;
        
        cout<<"\n\t Revenue: "<<comp[i].revenue;

        cout<<"\n\t City: "<<comp[i].ads.city;

        cout<<"\n\t Zip: "<<comp[i].ads.zip<<"\n\n\n";
    }

    

    

return 0;
}
