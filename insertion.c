#include<stdio.h>
   int main(){
     int n,i;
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
      int p,num;
         printf("\nEnter the position to be inserted on:");
         scanf("%d",&p);
         printf("\nEnter the number to be inserted:");
         scanf("%d",&num );
	     n++;
	
        for(int i=n-1;i>=p;i--){
       a[i]=a[i-1];}
	a[p -1]=num;
	
 printf("\nFinal array is:\n");
      for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
return 0;
}