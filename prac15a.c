#include<stdio.h>
int main(){
    int n;
    int sum=0;
    
    printf("Enter Number: ");
    scanf("%d",&n);
    int i=1;
   do{
        sum=sum+i;
        i++;
      }while(i<=n);
printf("The sum of first %d natural numbers = %d",n,sum);
  //  do{
  //   printf("%d \n",i);
  //   i--;
  //  }while(i>=1);
return 0;
}