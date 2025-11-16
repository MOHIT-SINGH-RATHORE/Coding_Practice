#include<stdio.h>
// this programme is to find cube of the given number
int main(){
    float num1,cube;
    printf("Enter the number to be cubed");
    scanf("%f",&num1);
    cube= num1*num1*num1;
    printf("Cube of the given number id %f",cube);
    return 0;
}