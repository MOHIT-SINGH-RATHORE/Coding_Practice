#include<stdio.h>
   int main(){
     int n,i,num,count=0;
  printf("Enter the number of elements in the array :");
  scanf("%d",&n);
   int a[n];
   printf("Enter the elements of the array");
   for(int i=0;i<n;i++){
      scanf("%d",&a[i]);
      }
printf("\nthe elements of array are: ");
    for(int i=0;i<n;i++){
      printf("%d  ",a[i]);
      }
  printf("\nEnter the number to be checked:");
   scanf("%d",&num);
   for(i=0;i<n;i++){
       if(a[i]==num){
       printf("%d is present at %d position.",num,i+1);
       count++;
	}
	
		}
    if(count==0){
         printf("Element not found");
                }
   return 0;
   }