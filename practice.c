#include<stdio.h>
int main(){
    int day;
  printf("Enter day(0-6)");  
  scanf("%d",&day);
  switch(day){
    case 0 : printf("the dayname is monday");
         break;
     case 1 : printf("the day is tuesday");
        break;
     case 2 :printf("the day name is wednesday");
       break; 
     case 3 : printf("the dayname is monday");
       break;
      case 4 : printf("the dayname is monday");
       break;
      case 5 : printf("the dayname is monday");
       break;
      case 6 : printf("the dayname is monday");
       break;
         default:printf("INVALID DAY.ENTER DAT BETWEEN 0 TO 6");      
  }
}