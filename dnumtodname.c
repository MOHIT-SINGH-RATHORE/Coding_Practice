#include<stdio.h>
int main(){
    int daynumber;
    printf("Enter the day number of week");
    scanf("%d",&daynumber);
    if(daynumber==0){
        printf("The day name is sunday");
    }
     else if(daynumber==1){
        printf("The day name is monday");
    }
     else if(daynumber==2){
        printf("The day name is tuesday");
    }
    else if (daynumber==3){
        printf("The day name is wednesday");
    }
    else if(daynumber==4){
        printf("The day name is Thursday");
    }
    else if(daynumber==5){
        printf("The day name is Friday");
    }
     else if(daynumber==6){
        printf("The day name is saturday");
    }
   else {
    printf(" PLEASE ENTER A VALID DAY NUMBER BETWEEN 0 TO 6");
    } 
    return 0;
}