public class selctionsort {
    
        public static void printArray(int arr[]){
            for(int i=0;i<arr.length;i++){
                System.out.print(arr[i]+" ");
            }
        }
       public static void main(String args[]){
            int arr[]={7,8,3,1,2}; 
             // time Complexity=O(n^2)
             //Selection sort
            for (int i=0;i<arr.length-1;i++){
                int min=i;
                for(int j=i+1;j<arr.length;j++){
                    if(arr[j]<arr[min]){
                       min=j;  
                         }
                }
                int temp=arr[min];
                arr[min]=arr[i];
                arr[i]=temp;
            }
           printArray(arr);
       }
    }