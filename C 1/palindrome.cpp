#include<iostream>
using namespace std;

class Palindrome{
    private:
       int number; 
    public:
       void isPalindrome(int n){
        number=n;
        int remain,reverse=0;
        while(number){
            remain=number%10;
            reverse=(reverse*10)+remain;
            number=number/10;
        }
        if(n==reverse){
            cout<<n<<" is Palindrome.";
        }else{
            cout<<n<<" is not Palindrome.";
        }
       }
};
int main(){
    Palindrome p;
    int number;
    cout<< "Enter Number: ";
    cin>>number;
    p.isPalindrome(number);
    return 0;
}