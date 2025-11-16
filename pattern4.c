/* To represent the pattern
*****
@@@@@
*****
@@@@@
*****
*/

#include<stdio.h>
int main(){
    int i,j,row;
    printf("Enter the total number of Rows ");
    scanf("%d",&row);
    for(i=1;i<=row;i++){
        for(j=1;j<=row;j++){
        if(i%2==0){
            printf("@");
        }
        else{
            printf("*");
        }
        }printf("\n");
    }
    return 0;
}