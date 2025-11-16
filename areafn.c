#include<stdio.h>
#include<math.h>
float SquareArea(float side);
float CircleArea(float rad);
float RecArea(float l,float b);

int main(){
    float l= 5.0;
    float b= 10.0;
    float side,rad;
    printf("Area of rectangle is: %f\n",RecArea(l,b));
    printf("Enter the side of square");
    scanf("%f",&side);
    printf("Area of Square is:%f\n",SquareArea(side));
    printf("Enter the radius of Circle");
    scanf("%f",&rad);
    printf("Area of the circle is:%f\n",CircleArea(rad));
    return 0;
}

float SquareArea(float side){
    return side*side;
}
float CircleArea(float rad){
    return 3.14*rad*rad;
}
float RecArea(float l,float b){
    return l*b;
}