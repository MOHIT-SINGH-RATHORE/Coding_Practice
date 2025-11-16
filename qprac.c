#include<stdio.h>
int main(){
    int b=10,a;
   a=++b + ++b;
    printf("%d%d\n",a,b);
    return 0;
}