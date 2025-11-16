#include<stdio.h>
#include<limits.h>
int main(){
    int n,i,j,temp;
    int first,second;
    printf("Enter the number of elements of an array:");
    scanf("%d",&n);
    int a[n],copy[n];
   printf(" Enter the elements of array:");
   for(i=0;i<n;i++){
    scanf("%d",&a[i]);
    copy[i]=a[i];
   }
   printf("The copied array is:\n");
   for(i=0;i<n;i++){
    printf("%d",copy[i]);
   }
   printf("\n");
    first=second=INT_MIN;
    for(i=0;i<n;i++){
        if(a[i]>first){
           second=first;
           first=a[i]; 
        }
        else if(a[i]>second && a[i]!=first){
            second=a[i];
        }
    }
    if(second == INT_MIN){
printf("There is no second largest element.");
    }
    else{
        printf("The second largest element is %d.\n",second);
    }
    return 0;
}