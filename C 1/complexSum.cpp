#include<iostream>
using namespace std;
class Complex{
    private:
            int real;
            int imag;
    public:
            void getData(){
                cout<<"\nEnter Real and Imaginary Part: ";
                cout<<"Real: ";
                cin>>real;
                cout<<"Imaginary: ";
                cin>>imag;
                cout<<endl;
            }
            void display(){
                cout<<real<<"+ i"<<imag<<endl;
            }
        friend Complex Add(Complex,Complex);
};
Complex Add(Complex C1,Complex C2){
    Complex C3;
    C3.real=C1.real+C2.real;
    C3.imag=C1.imag+C2.imag;
    cout<<C3.real<<" + i"<<C3.imag<<endl;
}
int main(){
    Complex c1,c2;
    cout<<"Enter The first complex Number: ";
    c1.getData();
    c1.display();
    cout<<"Enter The Second Complex Number: ";
    c2.getData();
    c2.display();
    Add(c1,c2);
    return 0;
}