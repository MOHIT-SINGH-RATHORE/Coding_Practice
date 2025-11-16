// sum of first n natural number and its reverse of n natural number
#include<stdio.h>
int main(){
    int n;
    printf("Enter Number: ");
    scanf("%d",&n);
     int sum=0;
    for(int i=1;i<=n;i++){
        sum=sum+i;
    } 
        printf("The sum of first %d Natural Number:%d\n",n,sum);

    for(int i=n;i>=1;i--){
        printf("%d\n",i);
    }
    return 0;
}