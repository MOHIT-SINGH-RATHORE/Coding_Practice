#include<stdio.h>
int main(){
    int low,high;
    printf("First enter small number then large for range: \n");
    scanf("%d%d",&low,&high);
    for(int i=low;i<=high;i++){
      int count=0;
        for(int j=1;j<=i;j++){
            if(i%j==0){
                count++;
            }
        }
        if(count==2){
            printf("%d\n",i);
        }
    }
    return 0;
}