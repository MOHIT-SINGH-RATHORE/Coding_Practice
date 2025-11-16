import java.util.*;
public class recrevstr {
    public static void printreverse(String s,int idx){
        if(idx==0){
            System.out.println(s.charAt(idx));
            return;
        }
        System.out.print(s.charAt(idx));
        printreverse(s,idx-1);

    }
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        System.out.print("Enter the String: ");
        String s=sc.next();
        int idx=s.length()-1;
        printreverse(s,idx);
    }
}
