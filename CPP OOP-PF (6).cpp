#include <iostream>
using namespace std;

class ArrayList{
public:
    int* list;
    int* current;
    int list_size;
    int arr_size;

    ArrayList(){
        arr_size = 5; 
        list = new int[arr_size]{-1}; 
        list_size=0;
    }

    bool IsFull(){
        if(list_size == arr_size){
            return true;
        }
        return false;
    }

    bool IsEmpty(){
        if(list_size == 0){
            return true;
        }
        return false;
    }

    int MaxListSize(){
        return arr_size;
    }


    int get(){
        return *current;
    }

    void update(int value){
        *current = value; 
    }

    int length(){
        return list_size;
    }

    void Next(){
        if(IsEmpty()){
            cout<<"the list is empty";
        }
        else if(current < list+list_size){
            current++;
        }
    }

    void Back(){
        if(IsEmpty()){
            cout<<"the list is empty";
        }
        else if(current > list+1){
            current--;
        }
    }

    void start(){
        if(IsEmpty()){
            cout<<"the list is empty";
        }
        else {current = list;}
    }

    void end(){
        if(IsEmpty()){
            cout<<"the list is empty";
        }
        else {current = list+list_size-1;}
    }

    void remove(){
        if(IsEmpty()){cout<<"the list is empty";}
        else{
            for(int* i = current;i<list+list_size;i++){
                *i = *(i+1);
            }
        list_size--;
        }
    }

    void ClearList(){
        list_size =0;
        current = NULL;
    }

    void add(int value){
        if(IsFull()){
            cout<<"\n\t There is no space";
        }
        else{
            *(list+list_size) = value;
            list_size++;
            current = list+list_size-1;
        }
    }

    ArrayList& operator=(ArrayList& al){
        arr_size = al.arr_size;
        list_size = al.list_size;
        list = new int[arr_size];
        for(int i=0;i<list_size;i++){
            *(list+i) = *(al.list+i);
        }
        current = list;
        return *this;
    }

    ~ArrayList(){
        delete[] list;
    }


};

int main(){

    ArrayList list1;

    list1.add(10);
    list1.add(20);
    list1.add(30);
    list1.start();
    list1.Next();
    cout << "Current element: " << list1.get() << endl;
    list1.update(25);
    list1.remove();
    cout<<"LIST SIZE 1 : "<<list1.length();

    ArrayList list2;
    list2 = list1;
    list1.ClearList();
    list2.end();
    cout << "Current element: " << list2.get();
    cout<<"LIST SIZE 2 : "<<list2.length();
    

    
return 0;
}