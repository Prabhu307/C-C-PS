#include<iostream>
using namespace std;
double area(double radius){
    return 3.14*radius*radius;
}
double area(double length, double breadth){
    return length*breadth;


}
 double area(int side){
    return side*side;

 }
 int main () {
     double r = 5;
     double l = 4, b = 7;
     double a = 4;
    cout<< " area of cirlce:"<<area(r);
    cout<< "area of rectangle:"<<area(l,b);
    cout<< " area of square:"<<area(a);
    return 0;
    

 }
 

