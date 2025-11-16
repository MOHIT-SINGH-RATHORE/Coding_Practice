import java.util.*;
public class twoDArray {
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        int rows=sc.nextInt();
        int cols=sc.nextInt();
       int[][] numbers=new int[rows][cols];
       //input
       for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
           numbers[i][j]= sc.nextInt();
        }
        System.out.println();
       }
       System.out.println("Enter the number to be searched: ");
       int key=sc.nextInt();
       //output
       for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
          if(numbers[i][j]==key){
            System.out.println("the Number is present at row "+i+" and column "+j);
          }
        }
       }
    }
}
