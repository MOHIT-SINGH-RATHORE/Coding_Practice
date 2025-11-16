import java .util.*;
public class fibonaccirec {
    public static void print_fib(int n,int a,int b){
        if(n==0){
            return;
        } 
        int c=a+b;
        System.out.print(c+" ");
        print_fib(n-1,b,c);
    }
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        System.out.print("Enter the Number of terms: "); 
        int n=sc.nextInt();
        int a=0,b=1;
        System.out.print(a+" "+b+" ");
        print_fib(n-2,a,b);
    }   
}
