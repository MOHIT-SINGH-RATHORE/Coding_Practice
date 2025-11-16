import java.util.*;
public class pascal {
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        System.out.println("Enter the number of rows for pascal's triangle:");
        int n=sc.nextInt();
        printPascalTriangle(n);
    }
    public static void printPascalTriangle(int n){
        int[][] ans = new int[n][n];
        for(int i=0;i<n;i++){
            for(int j=0;j<=i;j++){
                if(j==0 || i==j){
                    ans[i][j] = 1;
                }else{
                    ans[i][j] = ans[i-1][j-1] + ans[i-1][j];
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<=i;j++){
                System.out.print(ans[i][j] + " ");
            }
            System.out.println();
        }
    }
}
