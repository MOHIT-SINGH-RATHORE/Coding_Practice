#include<stdio.h>
int main(){
    int num,revNum=0,remainder,a;
    printf("Enter the Integer: ");
    scanf("%d",&num);
    a=num;
    while(num!=0){
        remainder=num%10;
        revNum=revNum*10+remainder;
        num/=10;
    }
     if(revNum==a){
        printf("The given Integer is Palindrome");
     }
     else{
        printf("The given Integer is not Palindrome");
     }
     return 0;
    }
