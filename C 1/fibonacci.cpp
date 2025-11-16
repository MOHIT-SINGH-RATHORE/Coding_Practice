#include<iostream>
using namespace std;
class Fibonacci{
    private:
        int times;
   public:
        int a,b,c;
        void generate(int times);
};
void Fibonacci::generate(int times){
  a=0;b=1;
  cout<< a <<" "<< b ;
  for(int i=1;i<=times-2;i++){
    c=a+b;
    cout<<" "<< c;
    a=b;
    b=c;
  }
}
int main(){
    int n;
    cout<<"Enter the no. of terms in Fibonacci series: ";
    cin>>n;
    Fibonacci fib;
    fib.generate(n);
    return 0;
}