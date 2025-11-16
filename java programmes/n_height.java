import java.util.*;

 public class n_height {
    //to calculate x^n(stack height=n)
    //  public static int xPown(int x,int n){
    //     if(n==0){
    //          return 1;
    //      }
    //      if(x==0){
    //          return 0;
    //      }
//         int xpownm1=xPown(x,n-1);
//         int xpown=x*xpownm1;
//         return xpown;
//     }
//     public static void main(String[] args) {
//        Scanner sc=new Scanner(System.in);
//        System.out.print("Enter the Number and power: ");
//        int x=sc.nextInt();
//        int n=sc.nextInt();
//        System.out.print("The value of "+x+"^"+n+" is: "+xPown(x,n));
       
//     }
    // to calculate x^n(stack height=logn)
    // More Efficient Way to find x^n
    public static int calcPow(int x,int n){
        if(n==0){
             return 1;
         }
         if(x==0){
             return 0;
         }
         // n is even
         if(n%2==0){
            return calcPow(x,n/2)*calcPow(x,n/2);
         }
         else{
            return calcPow(x,n/2)*calcPow(x,n/2)*x;
         }
        }
    public static void main(String[] args) {
                Scanner sc=new Scanner(System.in);
                System.out.print("Enter the Number and power: ");
                int x=sc.nextInt();
                int n=sc.nextInt();
                System.out.print("The value of "+x+"^"+n+" is: "+calcPow(x,n));
}
}   
