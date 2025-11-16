import java.util.*; 
public class Pairing {
    public static int friendsPairing(int n){
        if(n==1||n==2){
            return n;
        }
        //choice
        //single
        int fnm1=friendsPairing(n-1);
        //Pair
        int fnm2=friendsPairing(n-2);
        int pairways=fnm1+(n-1)*fnm2;
        //totalways
        int totways=fnm1+pairways;
        return totways;
    }
    public static void main(String[] args) {
        System.out.print("Enter the Number of Friends: ");
        Scanner sc=new Scanner(System.in);
        int n=sc.nextInt();
        System.out.println("Total Nimber of Ways: "+friendsPairing(n));
    }
}
