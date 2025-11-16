#include<stdio.h>
int main(){
    int i,j,row1,row2,col1,col2,a[50][50],b[50][50],sum[50][50],product[50][50];
    printf("Enter the 1st matrix's rows and columns:");
    scanf("%d%d",&row1,&col1);
   printf("Enter the 2nd matrix's rows and columns:");
    scanf("%d%d",&row2,&col2);
    printf("Enter the first matrix:");
    for(int i=0;i<row1;i++){
        for(int j=0;j<col1;j++){
            scanf("%d",&a[i][j]);
        }
    } 
    printf("Enter the Second matrix:");
    for(int i=0;i<row2;i++){
        for(int j=0;j<col2;j++){
            scanf("%d",&b[i][j]);
        }
    }
    if(row1==row2 && col1==col2){
    printf("Sum is : ");
    for(int i=0;i<row1;i++){
      for(int j=0;j<col1;j++){
        sum[i][j]=a[i][j]+b[i][j];
      }
      printf("%d\t",sum[i][j]);
    }
    printf("\n");
    }
    return 0;
 
}