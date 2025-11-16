#include<iostream>
using namespace std;
class Armstrong{
    private:
         int number;
    public:
       void isArmstrong(int n){ 
                number=n;
                int remain,result=0;
                while(number){
                    remain=number%10;
                    result=result+(remain*remain*remain);
                    number=number/10;
                }
                if(n==result){
                    cout<<n<<" is an Armstrong Number."; 
                }
                else{
                    cout<<n<<" is not an Armstrong Number.";
                }

       }
};
int main(){
    Armstrong a;
    int number;
    cout<<"Enter the number: ";
    cin>>number;
    a.isArmstrong(number);
    return 0;
}