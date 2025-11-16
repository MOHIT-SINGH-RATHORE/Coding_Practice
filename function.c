#include<stdio.h>
int sum(int x,int y);
int main(){
    int a,b;
printf("Enter first number and second number");
scanf("%d%d",&a,&b);
int s=sum(a,b);
printf("sum is:%d\n",s);
return 0;
}
int sum(int x,int y){
    return x+y;
}