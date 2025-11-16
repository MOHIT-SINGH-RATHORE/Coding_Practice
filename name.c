#include<stdio.h>
int main(){
    char Username,password;
    printf("Enter your username and password");
    scanf("%c %c",&Username,&password);
    printf("your Username is %C and password is %c",Username,password);
    return 0;
}