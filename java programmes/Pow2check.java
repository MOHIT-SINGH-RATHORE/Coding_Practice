import java.util.*;
public class Pow2check {
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        System.out.println("Enter the Number to be checked:");
        int num=sc.nextInt();
        if((num>0)&&((num&(num-1))==0)){
            System.out.println(num+" is power of 2.");
        } else{
            System.out.println(num+" is not a power of 2.");
        }
    }
    
    
}
