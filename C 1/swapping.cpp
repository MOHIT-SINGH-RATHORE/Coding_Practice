#include<iostream>
using namespace std;
void swap(int x,int y){
        int temp;
        temp=y;
        y=x;
        x=temp;
        cout<<"Value after Swapping: x= "<<x<<" ,y= "<<y<<endl;
}
void Swap(int &r,int &s){
    int temp;
    temp=s;
    s=r;
    r=temp;
    cout<<" Value After Swapping: r= "<<r<<" ,s= "<<s<<endl;
}
int main(){
    while(1){
        int ch;
        cout<<"Enter 1-call by value,2-call by Reference,3-exit:";
        cin>>ch;
        switch(ch){
            case 1:int x,y;
                   cout<<"Enter the Numbers u want to swap: ";
                   cin>>x>>y;
                   cout<<"Value before Swapping: x= "<<x<<" ,y= "<<y<<endl;
                   swap(x,y);
                   cout<<"Original Value After Swapping: x= "<<x<<" ,y= "<<y<<endl;
                   break;
            case 2:int r,s;
                    cout<<"Enter the Numbers u want to Swap: ";
                    cin>>r>>s;
                    cout<<"Value before Swapping: r= "<<r<<" ,s= "<<s<<endl;
                    Swap(r,s);
                    cout<<" Original Value After Swapping: r= "<<r<<" ,s= "<<s<<endl;
                    break;
            case 3:exit(0);
                    break;
            default:cout<<"Please Enter a valid choice.";
        }
    }
    return 0;
}