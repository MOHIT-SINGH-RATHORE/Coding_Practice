import java.util.*;
public class Bit {
   public static void main(String[] args) {
    int n=5;//0101
    int pos=1;
    int bitmask=1 << pos;
    // Get Bit
    // if((bitmask & n)==0){
    //     System.out.println("Bit is Zero");
    // }else{
    //     System.out.println("Bit is One.");
    // }
    // Set Bit
    // int newNumber =bitmask | n;
    // System.out.println(newNumber);
    //Clear Bit
        // int notMask=~(bitmask);
        // int newNumber=notMask & n;
        // System.out.println(newNumber);
    // Update Bit 
    Scanner sc=new Scanner(System.in);
    int opr=sc.nextInt();// opr=1:SET,opr=2:CLEAR
    if(opr==1){
        //Set
        int newNumber=bitmask |n;
        System.out.println(newNumber);
    }
    else{
        //Clear
        int notBitMask=~(bitmask);
        int newNumber=notBitMask & n;
        System.out.println(newNumber);
    }
   } 
}
