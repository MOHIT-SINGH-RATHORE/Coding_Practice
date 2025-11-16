#include<stdio.h>
   int main(){
     int n,i,pos;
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
     int num2;
      printf("\nEnter the number to be deleted:");
      scanf("%d",&num2);
      for(int i=0;i<n;i++){
         if(a[i]==num2){
		pos=i;
            break;
		}
         else{
		pos=-1;
             }
		}
       
           if(pos==-1){
                   printf("Element is not in the array");
			}
          else{
               for(int i=pos;i<n-1;i++){
                a[i]=a[i+1];
			}
               n--;
          printf("Array after deleting the given number :");
        for(int i=0;i<n;i++){
         printf("%d ",a[i]);
		}	
 	      }
return 0;
}