#include<iostream>
using namespace std;
class grandparent
{
    public:
    int money = 5000;
};
class father: virtual public grandparent
{

};
class mother: virtual public grandparent
{

};
class child: public father , public mother
{

};
int main ()


{
    child obj;
cout<<"obj.money:"<<obj.money;
return 0;
}
