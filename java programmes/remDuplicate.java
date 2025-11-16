import java.util.*;
public class remDuplicate{
    public static int remDuplicate(int arr[]){
        if(arr.length==0){
            return 0;
        }
        int i=0;
        for(int j=1;j<=arr.length-1;j++){
            if(arr[i]<arr[j]){
                int temp=arr[i+1];
                arr[i+1]=arr[j];
                arr[j]=temp;
                i++;
            }
        }
        return i+1; 
    }
    public static void main(String[] args) {
        int arr[]={0,1,1,1,2,2,3};
        System.out.println("Number of unique elements: " + remDuplicate(arr));
    }
}