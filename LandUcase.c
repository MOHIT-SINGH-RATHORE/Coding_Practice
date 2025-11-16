#include<stdio.h>
int main(){
    char ch;
    printf("Enter the character: ");
    scanf("%c",&ch);
    if(ch>='A' && ch<='Z'){
        printf("The given character %c is in upper case",ch);
    } 
    else if(ch>='a' && ch<='z'){
        printf("The given character %c is in lower case",ch);
    }
    else{
        printf("The entered value is not english character");
    }
      return 0;
    
}