public class RecSol {
// 1st Question Solution
    // public static void allOccurence(int arr[],int key,int i){
    //     if(i==arr.length){
    //         return;
    //     }
    //     if(arr[i]==key){
    //         System.out.print(i+" ");
    //     }
    //     allOccurence(arr, key, i+1);
    // }
    // public static void main(String[] args) {
    //     int arr[]={3,2,4,5,6,2,7,2,2};
    //     int key=2;
    //     allOccurence(arr,key,0);
    //     System.out.println();
    // }
//2nd Question Solution
    // static String digits[]={"zero","one","two","three","four","five","six","seven","eight","nine"};
    // public static void printDigits(int number){
    //     if(number==0){
    //         return;
    //     }
    //     int lastDigit=number%10;        
    //     printDigits(number/10);
    //     System.out.print(digits[lastDigit]+" ");
    // }
    // public static void main(String[] args) {
    //     printDigits(1947);
    // }
//3rd Question Solution
    // public static int length(String str){
    //     if(str.length()==0){
    //         return 0;
    //     }
    //     return length(str.substring(1))+1;
    // }
    // public static void main(String[] args) {
    //     String str="abcde";
    //     System.out.println(length(str));
    // }
//4th Question Solution
 
    public static int countSubstrs(String str, int i, int j, int n) { 
    if (n == 1) { 
    return 1; 
    } 
    if (n <= 0) { 
    return 0; 
    } 
     
     
    int res = countSubstrs(str, i + 1, j, n - 1) + 
    countSubstrs(str, i, j - 1, n - 1) - 
    countSubstrs(str, i + 1, j - 1, n - 2); 
     
    if (str.charAt(i) == str.charAt(j)) { 
    res++; 
    } 
    return res; 
} 
public static void main(String[] args) { 
String str = "abcab"; 
int n = str.length(); 
System.out.print(countSubstrs(str, 0, n-1, n)); 
}
}
