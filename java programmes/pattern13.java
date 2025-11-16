//PALINDROMIC PATTERN
public class pattern13 {
    public static void main(String[] args) {
        int n=5;
        for(int i=1;i<=n;i++){
            //spaces
            int spaces=n-i;
            for(int j=1;j<=spaces;j++){
                System.out.print("  ");
            }
            //First Part
            for(int j=i;j>=1;j--){
                System.out.print(j+" ");
            }
            //second part
            for(int j=2;j<=i;j++){
                System.out.print(j+" ");
            }
            System.out.println();
        }
    }
}
