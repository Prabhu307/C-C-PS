#include <iostream>
#include <string>
using namespace std;
class student
{
    private:
    string name;
    int age;
    
    public:
    student (string n, int a) {
    
        name = n;
        age = a;
        cout<<"Parametrized constructor called"<<endl;

    }
    void display() {
        cout<<"name:"<< name <<",age:"<<age<<endl;

    }
};
    int main() {
    student s1("Prabhu",19);
    s1.display();
    return 0;
    
    }
    


