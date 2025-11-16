// HALF PYRAMID PATTERN
public class patter3 {
    public static void main(String[] args) {
        int n=4;
        
        //OUTER LOOP
        for(int i=1;i<=n;i++){
            //INNER LOOP
            for(int j=1;j<=i;j++){
                System.out.print("*");
            }
            System.out.println();
        }
    }
}
