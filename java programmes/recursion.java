import java.util.*;
public class recursion {
    // public static void printNumber(int n){
    //    if(n==0){
    //     return;
    //    }
    //     System.out.print(n+" ");
    //     printNumber(n-1);

    // }
    // public static void main(String args[]){
    //     int n=5;
    //     printNumber(n);

    // }
    // public static void printNumber(int n){
    //     if(n==6){
    //      return;
    //     }
    //      System.out.print(n+" ");
    //      printNumber(n+1);
 
    //  }
    //  public static void main(String args[]){
    //      int n=1;
    //      printNumber(n);
 
    //  }

    public static void printSum(int i,int n,int sum){
        if(i==n){
            sum+=i;
            System.out.println(sum);
            return;
        }
        sum+=i;
        printSum(i+1,n,sum);
        
    }
    public static void main(String[] args) {
        int i=1,sum=0;
       Scanner sc=new Scanner(System.in);
       int n=sc.nextInt();
       printSum(i,n,sum); 
    }
}
