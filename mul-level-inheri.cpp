#include<iostream>
using namespace std;
class grandparent
{
    public:
    int p,q;
    void getPQ ()
    {
        cout<<"Enter P and Q:";
        cin>>p>>q;
    }

};

class parent: public grandparent{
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
        cin>>a>>b;}

        
    };
    class C: public child
    
    {
        public:
    
        void display()
    {
        cout<<"P = "<<p<<endl;
        cout<<"Q = "<<q<<endl;
        cout<<"X = "<<x<<endl;
        cout<<"Y = "<<y<<endl;
        cout<<"A = "<<a<<endl;
        cout<<"B = "<<b<<endl;


        
    }
    };


    int main() {
        C obj;

        obj.getPQ();
        obj.getXY();
        obj.getAB();
        obj.display();
        
return 0;
    }
    

        
    
