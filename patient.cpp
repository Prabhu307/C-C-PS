#include <iostream>
#include <string>
using namespace std;
class Patient{
    private:
    string name ,blood ,health;
    int age;
    
    public:
    Patient(string name,string blood ,string health ,int age){
        this->name = name;
        this->blood = blood;
        this->health = health;
        this->age = age;
        


    }
     void display(){
    cout<< "name: " <<name <<"blood: "<< blood<< "health: "<< health<< "age: "<< age<< "\n"<< endl;

    }
};
    int main() {
        Patient p1("Prabhu", "A", "Excellent condition", 19);
        p1.display ();
        return 0;

    }




    


