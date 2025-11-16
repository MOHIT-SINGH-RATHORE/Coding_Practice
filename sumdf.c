#include<stdio.h>
int main(){
    int n,sum=0;
    printf("Enter the Number:");
    scanf("%d",&n);
    for(;n>0;sum+=n%10,n/=10){}
    printf("The sum of digits: %d",sum);
    return 0;
}