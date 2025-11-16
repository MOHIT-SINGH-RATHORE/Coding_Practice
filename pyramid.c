// this program is for showing number in pyramid
#include<stdio.h>
int main(){
    // i represent ith row and j represent jth column
    int i,j,row;
    printf("Enter the Total Numbers of Rows");
    scanf("%d",&row);
    for(i=1;i<=row;i++){
        for(j=1;j<=i;j++){
            printf("%d",j);
        }
        printf("\n");
    }
    return 0;
}