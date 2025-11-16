#include<stdio.h>
 int main(){
  int year;
  printf("Enter the year: ");
  scanf("%d",&year);
  if(year%4==0){
            if(year%100!=0){
                printf("the given year %d is leap year");
            }           else{
                            if(year%400==0){
                                printf("%d is a leap year",year);
                            }
                            else{
                                 printf("%d is a non leap year",year);
                               } 
        
    
 }
 } else{
    printf("%d is a non leap year",year);
 }
 }