#include<stdio.h>
int main(){
    float firstSide,secondSide,thirdSide,sum1,sum2,sum3;
    printf("Enter the sides of the triangle:");
    scanf("%f %f %f",&firstSide,&secondSide,&thirdSide);
     sum1=firstSide+secondSide;
     sum2=secondSide+thirdSide;
     sum3=thirdSide+firstSide;
     if(sum1>thirdSide || sum2>firstSide ||sum3>secondSide){
        printf("The measurement is valid for formation of triangle");
     }else{
        printf("The measurement is not suitable for triangle formation.PLEASE VALID MEASUREMENT");
     }
     return 0;
}