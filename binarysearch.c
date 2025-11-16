#include<math.h>
#include<stdio.h>
int main(){
    int n,i,key;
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
    printf("Enter the number you want to search: ");
    scanf("%d\n",&key);
    int low=0,high=n-1,flag=0,mid;
    while(low<=high){
        mid=(low+high)/2;
        if(key==a[mid]){
            flag=1;
            break;
        }
        else if(key<a[mid]){
            high=mid-1;
        }
        else{
            low = mid+1;
        } 
    }
    if(flag==1){
        printf("Number found");
    }
    else{
        printf("Number not found");
    }
    return 0;
}