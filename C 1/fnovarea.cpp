#include<iostream>
using namespace std;
class Area{
    public:
           float area(float,float);
           float area(float);
           int area(int,int);
};
int Area::area(int l,int b){
    return (l*b);
}
float Area::area(float r){
    return(3.14*r*r);
} 
float Area::area(float h,float bs){
    return((0.5)*bs*h);
}
int main(){
    int l,b;
    float r,bs,h;
    cout<<"Enter length and breadth of Rectangle: ";
    cin>>l>>b;
    cout<<"Enter radius of circle: ";
    cin>>r;
    cout<<"Enter base and height of triangle: ";
    cin>>bs>>h;
       Area A1;
    cout<<"\nArea of Rectangle is: "<<A1.area(l,b);
    cout<<"\nArea of Circle is: "<<A1.area(r);
    cout<<"Area of triangle is: "<<A1.area(h,bs);

    return 0;
}