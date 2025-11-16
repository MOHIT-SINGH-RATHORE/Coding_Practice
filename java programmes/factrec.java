import java.util.*;
public class factrec{
//     public static void factorial(int n,int i,int factorial){
//          if(i==n){
//              factorial*=n;
//              System.out.println("Factorial of the given number is: "+factorial);
//              return;
//             }
//             factorial*=i;
//             factorial(n,i+1,factorial);


//     }
//     public static void main(String[] args) {
//       Scanner sc= new Scanner(System.in);
//       int i=1;
//       int factorial=1;
//       int n= sc.nextInt();
//       factorial(n,i,factorial);
//     }
 public static int calcfactorial(int n){
    if(n==0||n==1){
        return 1;
    }
    int fact_nm1=calcfactorial(n-1);
    int factorial=n*fact_nm1;
    return factorial; 
 } 
 public static void main(String[] args) {
    Scanner sc=new Scanner(System.in);
    System.out.print("Enter the Number: ");
    int n=sc.nextInt();
    System.out.println("Factorial of the given Number: "+calcfactorial(n));
 }  
}
