import java.util.*;
public class strBuilder {
    public static void main(String[] args) {
       StringBuilder sb=new StringBuilder("Mohit");
       System.out.println(sb);
       sb.setCharAt(0,'R');
       System.out.println(sb);
       sb.insert(0,'M');
       System.out.println(sb);
       sb.delete(0,1);
       System.out.println(sb);
       sb.append(" "); 
       sb.append("S"); 
       sb.append("I"); 
       sb.append("N"); 
       sb.append("G"); 
       sb.append("H"); 
       System.out.println(sb);
    }
}
