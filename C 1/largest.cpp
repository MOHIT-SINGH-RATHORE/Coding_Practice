#include<iostream>
using namespace std;
inline void largest(int a,int b,int c){
            (a>b && a>c)?cout<<a:((b>a &&b>c)?cout<<b:cout<<c);
}
int main(){
    int num1,num2,num3;
    cout<<"Enter the Numbers: ";
    cin>>num1>>num2>>num3;
    cout<<"Largest Among Numbers is: ";
    largest(num1,num2,num3);
    return 0;
}