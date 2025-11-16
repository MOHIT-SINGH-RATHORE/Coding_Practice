import java.util.*;
public class count1 {
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        System.out.println("Enter the Number: ");
        int num=sc.nextInt();
        int count=0;
        while(num!=0){
            // Increment count if the last bit is 1
            count += num & 1;
             // Right shift number to remove the last bit
             num >>>= 1; // Use >>> to shift with zero fill for negative numbers
        }
      System.out.println("Number of 1's in the binary reperesention of the number is: "+count);
    }
    
}
