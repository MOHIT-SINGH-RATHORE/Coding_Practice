#include<stdio.h>
int main(){
    int age=22;
    int *ptr;
     ptr=&age;
    int _age=*ptr;
    printf("_age is %d",*ptr);
    return 0;
}