#include<iostream>
using namespace std;
void area(int l,int b){
    int Area=l*b;
    cout<<"Area of the Rectangle is:" <<Area<<endl;
} 
void area(float r){
    float Area;
    Area=3.14*r*r;
    cout<<"Area of the circle is: "<<Area<<endl;
}
void area(float bs,float ht){
    float Area;
    Area=0.5*bs*ht;
    cout<<"Area of the Triangle is: "<<Area<<endl;
}
int main(){
    while(1){
        int ch;
        cout<<"Enter 1-Area of the recrangle,2-Area of the circle,3-Area of the Triangle,4-exit: ";
        cin>>ch;
        switch(ch){
            case 1: int l,b;
                    cout<<"Enter the Length and Breadth of the rectangle: ";
                    cin>>l>>b;
                    area(l,b);
                    break;
            case 2: float r;
                    cout<<"Enter the radius of the Circle: ";
                    cin>>r;
                    area(r);
                    break;
            case 3: float bs,ht;
                    cout<<"Enter the base and height of the Triangle: ";
                    cin>>bs>>ht;
                    area(bs,ht);
                    break;
            case 4: exit(0);
                    break;
            default:cout<<"Please enter a correct choice.";
        }
    }
      return 0;
}