import java.util.*;
public class ARRAY1 {
   public static void main(String[] args) {
    Scanner sc= new Scanner(System.in);
    int size=sc.nextInt();
    int numbers[]=new int[size];
    for(int i=0;i<size;i++){
        numbers[i]=sc.nextInt();
    }
    int key=sc.nextInt();
    for(int i=0;i<size;i++){
        if(numbers[i]==key){
            System.out.println("The given number is present at position at: "+i);
        }
    }
   } 
}
