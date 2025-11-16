import java .util.*;

public class convert {
    private static final String [] ones={"","One","Two","Three","Four","Five","Six","Seven","Eight","Nine","ten","Eleven","Twelve","Thirteen","Fourteen","Fifteen","Sixteen","Seventeen","Eighteen","Nineteen"};
    private static final String [] tens={"","","Twenty","Thirty","Forty","Fifty","Sixty","Seventy","Eighty","Ninety"};

    public static String convertNumber(int n){
        if(n==0){
            return "zero";
        }
        StringBuilder result = new StringBuilder();
        if(n<0){
            return "Minus "+ convertNumber(n);
        }
        if(n/1000>0){
            result.append(ones[n/1000]).append(" Thousand ");
            n=n%1000;
        }
        if(n/100>0){
            result.append(ones[n/100]).append(" Hundred ");
            n=n%100;
        }
        if(n>0){
            if(n<20){
                result.append(ones[n]);
            }else{
                result.append(tens[n/10]);
                if(n%10>0){
                    result.append(" ").append(ones[n%10]);
                }
            }
        }
        return result.toString().trim();
     }
    
    public static void main(String[] args){
        Scanner sc=new Scanner(System.in);
        System.out.println("Enter Numbers of Number u want to convert: ");
        int T=sc.nextInt();
        while(T-->0){
            System.out.println("Enter the Number: ");
            int n=sc.nextInt();
            String s=convertNumber(n);
            System.out.println( n +" : "+s);
        }
        sc.close();
    }   
}
