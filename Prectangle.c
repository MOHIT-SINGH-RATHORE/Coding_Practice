#include<stdio.h>
/*
this programme is for finding the perimeter of given rectangle
*/
int main(){
    float length,breadth,perimeter;
    printf("Enter the length of rectangle");
    scanf("%f",&length);
    printf("Enter the breadth of rectangle");
    scanf("%f",&breadth);
    perimeter=2*length + 2*breadth;
    printf("Perimeter of given rectangle is %f",perimeter);
    return 0;
}