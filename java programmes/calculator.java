import java.util.*;
public class calculator {
    public static void main(String[] args){
        Scanner sc= new Scanner(System.in);
        int a= sc.nextInt();
        int b= sc.nextInt();
        System.out.println("enter your choice\n 1-add ,2-subtract ,3-multiplication ,4-divide ,5-Modulo: ");
        int choice=sc.nextInt();
        switch(choice){
            case 1: System.out.println(a+b);
                    break;
            case 2: System.out.println(a-b);
                    break;
            case 3: System.out.println(a*b);
                    break;
            case 4: if(b==0){
                   System.out.println("Invalid Division");
                   }else{
                    System.out.println(a/b);
                   }
                    break;
            case 5: if(b==0){
                   System.out.println("Invalid Division");
                  }else{
                   System.out.println(a%b);
                    }
                    break;
            default: System.out.println("Invalid Input");
                                             
        }
    }   
}
