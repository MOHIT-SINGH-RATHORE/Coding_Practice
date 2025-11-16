#include<stdio.h>
 int DigitSum(int num);

 int main(){
    int num;
  printf("Enter your Number:");
  scanf("%d",&num);
  printf("Sum of digits of %d is %d",num,DigitSum(num));
  return 0;
 }

 int DigitSum(int num){
    if(num==0){
        return 0;
    }
    int sum = num%10+ DigitSum(num/10);
    return sum;
 }