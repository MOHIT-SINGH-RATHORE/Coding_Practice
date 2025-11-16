#include<stdio.h>
int main(){
    int n,i,max,min;
    printf("Enter the number of element in the Array:");
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++){
        printf("Enter %d input: ",i+1);
        scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++){
        printf("%d\n",a[i]);
    }
    min=max=a[0];
    for(i=0;i<n;i++){
        if(min>=a[i]){
            min=a[i];
        }
        if(max<=a[i]){
            max=a[i];
        }
    }
        printf("maximum number in the Array: %d\n",max);
        printf("Minimum number in the Array: %d\n",min);
    
    return 0;
}