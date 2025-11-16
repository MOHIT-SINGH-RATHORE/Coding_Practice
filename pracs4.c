#include<stdio.h>
int main(){
    int n;
    printf("Enter the Number: ");
    scanf("%d",&n);
    int i=10;
    do{
        printf("%d\n",n*i);
        i--;
    }while(i>=1);
        return 0;
}