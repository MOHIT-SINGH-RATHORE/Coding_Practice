import java.util.*;
public class lecture7 {
/* FIRST FUNCTION TO PRINT THE NAME
     public static void printMyName(String name){
        System.out.println("Your Name is: "+name);
        return;
    }
    public static void main(String[] args) {
        System.out.println("Enter Your Name: ");
        Scanner sc=new Scanner (System.in);
        String name= sc.nextLine();
        printMyName(name);
    }
    //SECOND FUNCTION TO PRINT THE SUM
    public static void Sum(int a,int b){
        System.out.println("The Sum is: "+(a+b));
        return;
    }
    public static void main(String[] args) {
        System.out.println("Enter the two numbers to be added:");
        Scanner sc=new Scanner(System.in);
        int a = sc.nextInt();
        int b = sc.nextInt();
        Sum(a,b);
        
    } 
    // PRODUCT OF TWO NUMBERS:->   
    public static void Product(int a,int b){
        System.out.println("The product is: "+(a*b));
        return;
    }
    public static void main(String[] args) {
        System.out.println("Enter the 2 Numbers: ");
        Scanner sc= new Scanner(System.in);
        int a=sc.nextInt();
        int b=sc.nextInt();
        Product(a,b);
    }*/
    public static void Factorial(int n){
        int factorial=1;
        if(n==0){
            System.out.println("factorial of 0 is: "+factorial);
        }
        else if(n<0){
            System.out.println("Only Factorial of whole Number exist.please enter a valid number");
        }else{
        for(int i=1;i<=n;i++){
            factorial = factorial*i;
        }
        System.out.println("Factorial of "+n+" is: "+factorial);
        return;
        }
    }
    public static void main(String[] args) {
        System.out.println("Enter the Number: ");
        Scanner sc=new Scanner(System.in);
        int n=sc.nextInt();
        Factorial(n);
        }
    }
