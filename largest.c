#include<stdio.h>
int main(){
    float num1,num2,num3;
    printf("Enter the first number");
    scanf("%f",&num1);
     printf("Enter the second number");
    scanf("%f",&num2);
     printf("Enter the third number");
    scanf("%f",&num3);
    if(num1>num2 && num1>num3){
        printf("%f is largest among all",num1);
    }
    if(num2>num1 && num2>num3){
        printf("%f is largest among all",num2);
    }
    if(num3>num1 && num3>num2){
        printf("%f is largest among all",num3);
    }
    return 0;
}