#include<stdio.h>
int main(){
    int num,count=0;
   printf("Enter the Number to be checked:");
   scanf("%d",&num);
   for(int i=1;i<=num;i++){
    if(num%i==0){
        count++;
    }
   }
   if(count==2){
    printf("The entered number is a prime Number");
   }else{
    printf("Enterd number is not a prime Number");
   }
   return 0;
}