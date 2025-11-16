/* Code to represent the pattern like
ABCDE
ABCDE
ABCDE
ABCDE
ABCDE
*/
#include<stdio.h>
int main(){
    int x,y,rows,columns;
    printf("Enter the number of Rows ");
    scanf("%d",&rows);
     printf("Enter the number of Columns ");
    scanf("%d",&columns);
    for(x=1;x<=rows;x++){
        for(y=1;y<=columns;y++){
            printf("%c",64+y); 
        }
        printf("\n");
    }
    return 0;
}