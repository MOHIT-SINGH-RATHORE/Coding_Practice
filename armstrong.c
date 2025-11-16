// this code is to check Armstrong Numbers
#include<stdio.h>
int main(){
    int originalNumber,num,remainder,result=0;
    printf("Enter the number to verify if it is Armstrong or not ");
    scanf("%d",&num);
    originalNumber=num;
    while(originalNumber!=0){
        //remainder contains the last digit
        remainder=originalNumber%10;
       result= result +remainder*remainder*remainder;
       // division removes the last digit
       originalNumber=originalNumber/10;
    }if(result == num){
        printf("The entered number is Armstrong Number");
    }else{
        printf("Entered number is not Armstrong Number");
    }
    return 0;
}