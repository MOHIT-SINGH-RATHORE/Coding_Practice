import java.util.*;
public class recoccur {
    public static int first=-1;
    public static int last=-1;
    public static void findOccurence(String str,int idx,char element){
       if(idx== str.length()){
            System.out.println(first);
            System.out.println(last);
            return;
       }
       char Current_char=str.charAt(idx);
        if(Current_char==element){
            if(first==-1){
                    first=idx;
            }else{
                last=idx;
            }
        }
        findOccurence(str, idx+1, element);
    }
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        System.out.print("Enter the String: ");
        String str= sc.next(); 
        System.out.print("Enter the element u want to search: ");
        char element=sc.next().charAt(0);
       findOccurence(str,0,element);
    }
    
}
