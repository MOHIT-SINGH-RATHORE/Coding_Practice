#include<stdio.h>
#include<string.h>
int main(){
    char temp[30],str[30];
    int i,j,lengthTemp,length=0;
    printf("Enter input:");
    scanf("%s",str);
    lengthTemp=strlen(str);
        for(j=0;j<lengthTemp;j++){
            temp[lengthTemp-j-1]=str[j];
        }
        for(i=0;i<lengthTemp;i++){
            printf("%c",temp[i]);
        }
        return 0;
    }
