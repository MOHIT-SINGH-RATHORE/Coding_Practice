import java.util.*;
public class Strings {
    public static void main(String[] args) {  
   Scanner sc=new Scanner(System.in);
    /*String firstName= sc.nextLine();
    String LastName= sc.nextLine();
    String Fullname=firstName+" "+LastName;
    System.out.println(Fullname);
    System.out.println(Fullname.length());
    //charAt
    System.out.println(Fullname.charAt(4));
    for(int i=0;i<Fullname.length();i++){
        System.out.print(Fullname.charAt(i));
    }*/
    // String name1="Mohit";
    // String name2="Mohit";
    // String name3="Rathore";
    // if(name1.compareTo(name3)==0){
    //     System.out.println("Strings are Equal");
    // }else {
    //     System.out.println("Strings are not Equal");
    // }
    String sentence="My name is Mohit Singh rathore";
    String name= sentence.substring(10,sentence.length());
    System.out.println(name);
    }
}