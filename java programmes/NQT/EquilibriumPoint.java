import java.util.*;

public class EquilibriumPoint {
    public static int findEquilibriumIndex(int[] arr){
        int n=arr.length;
        int TotalSum=0;
        for(int num: arr){
            TotalSum+=num;
        }
        int LeftSum=0;
        for(int i=0;i<n;i++){
            int RightSum=TotalSum-LeftSum-arr[i];
            if(LeftSum==RightSum){
                return i;
            }
            LeftSum +=arr[i];
        }
        return -1;
    }
    public static void main(String [] args){
        Scanner sc= new Scanner(System.in);
        System.out.println("Enter the size of array: ");
        int n=sc.nextInt();
        int arr[]=new int[n];
        System.out.println("Enter the Elements of Array: ");
        for(int i=0;i<n;i++){
            arr[i]=sc.nextInt();
        }
        System.out.println("Equilibrium Index is at: "+ findEquilibriumIndex(arr));
    }
}
