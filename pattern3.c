// this program is for showing number in square
#include<stdio.h>
int main(){
    // i represent ith row and j represent jth column
    int i,j,row,Column;
    printf("Enter the Total Numbers of Rows");
    scanf("%d",&row);
    printf("Enter the Total Numbers of Column");
    scanf("%d",&Column);
    for(i=1;i<=row;i++){
        for(j=1;j<=Column;j++){
            printf("%d",j);
        }
        printf("\n");
    }
    return 0;
}