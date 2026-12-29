#include<iostream>
using namespace std;

class parent{
    public:
    int x,y;
    void getXY ()
    {
    cout<<"Enter X and Y:";
    cin>>x>>y;
    }


};
class child: public parent
{
    public:
    int a,b;
    void getAB ()
    {
        cout<<"Enter A and B:";
        cin>>a>>b;
        
    }
    
        void display()
    {
        cout<<"X = "<<x<<endl;
        cout<<"Y = "<<y<<endl;
        cout<<"A = "<<a<<endl;
        cout<<"B = "<<b<<endl;

        
    }
};
    int main() {
        child obj;
        obj.getXY();
        obj.getAB();
        obj.display();
        
return 0;
    }
    

        
    
