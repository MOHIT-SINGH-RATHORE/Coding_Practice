#include<stdio.h>
int main(){
    int n;
    do{
       printf("Enter Number: "); 
        scanf("%d",&n);
        printf("%d\n",n);
        if(n%2!=0){
            printf("It's an odd number.please enter an Even one\n");
            break;
        }
    }while(1);
     printf("Thank you");
    return 0;
}