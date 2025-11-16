import java.util.*;
public class Revstr {
    public static void main(String[] args) {
        // Scanner sc=new Scanner(System.in);
        // System.out.println("Enter the String:");
        //  String str=sc.nextLine();
        //  System.out.println("Reverse of the String is: ");
        //  for(int i=0;i<str.length();i++){
        //     System.out.print(str.charAt(str.length()-i-1));
        //  }
        // reverse of the String using set Builder
         Scanner sc=new Scanner(System.in);
         System.out.println("Enter the String: ");
         String str=sc.nextLine();
         System.out.println("Reverse of the String is:");
         StringBuilder sb= new StringBuilder(str);
         for(int i=0;i<sb.length()/2;i++){
            int front=i;
            int back=sb.length()-1-i;

            char frontChar=sb.charAt(front);
            char backChar=sb.charAt(back);

            sb.setCharAt(front,backChar);
            sb.setCharAt(back,frontChar);

         }
         System.out.println(sb);

    }
    
}
