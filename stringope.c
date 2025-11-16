#include<stdio.h>
int main(){
    char s1[30],s2[30];
    gets(s1);
    gets(s2);
    int flag;
    for(int i=0;s1[i]!='\0'||s2[i]!='\0';i++){
  if(s1[i]!=s2[i]){
    flag=1;
    break;
  }
    }
    if(flag==1){
        printf("Both Strings are not same");
    }
    else{
        printf("Both Strings are  same");
    }
    return 0;
}