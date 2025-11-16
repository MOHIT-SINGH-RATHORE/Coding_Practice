import java.util.*;
public class Binarystr {
    public static void printBinString(int n,int lastplace,String str){
        //Base Case
        if(n==0){
            System.out.println(str);
            return;
        }
            //kaam
            // if(lastplace==0){
            //     //sit 0 on chair n      cqbhued
            //     printBinString(n-1,0,str.append("0"));
            //     printBinString(n-1,1,str.append("1"));
            // }
            // else{
            //     printBinString(n-1,0,str.append("0"));
            // }
            printBinString(n-1,0,str+"0");
            if(lastplace==0){
                printBinString(n-1,1,str+"1");
            }        
    }
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        System.out.print("Enter the String Size: ");
        int n=sc.nextInt();
        printBinString(n,0,"");
    }
}
