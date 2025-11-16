#include<stdio.h>
int main(){
    int n;
    do{
        printf("Enter Number: ");
        scanf("%d",&n);
        printf("%d\n",n);
        if(n%7!=0){
            printf("It's not a multiple of 7.please enter another one\n");
            break;
        }
    }while(1);
    printf("Thank you");
    return 0;
}