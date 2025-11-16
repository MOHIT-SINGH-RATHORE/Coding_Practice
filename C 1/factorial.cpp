#include<iostream>
using namespace std;
   class factorial{
    public:
            unsigned long long fact=1;
            int num;
            int input();
            void fact_function();
            void display();
            void checkPrime();
   };
   int factorial::input(){
    cout<<"please enter a number: ";
    cin>>num;
   }
   void factorial::fact_function(){
    for(int i=1;i<=num;i++){
        fact=fact*i;
    }
   }
   void factorial::display(){
     cout<<"Factorial of entered number is: "<<fact<<"\n";
   }
   void factorial::checkPrime(){
         int count =0;
    for(int i=1;i<=fact;i++){
      if(fact%i==0){
        count++;
      }
    }
    if(count==2){
      cout<<"Factorial of the given number is prime.";
    }else{
      cout<<"Factorial is not Prime.";
    }
   }
int main(){
   factorial object;
   object.input();
   object.fact_function();
   object.display();
   object.checkPrime();
    return 0;
}