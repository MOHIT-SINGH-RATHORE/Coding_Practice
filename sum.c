#include<stdio.h>
int main(){
    float num1,num2,sum;
    printf("Enter the numbers to be added");
    scanf("%f %f",&num1,&num2);
    sum=num1+num2;
    printf("the sum of %f and %f is %f",num1,num2,sum);
    return 0;
}