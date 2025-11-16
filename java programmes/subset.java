public class subset {
   public static void findSubsets(String str,String ans,int i){
    //base case
    if(i==str.length()){
        System.out.print(ans+"  ,");
        return;
    }
    //Reccursion
    //yes choice
    findSubsets(str,ans+str.charAt(i),i+1);
    //No choice
    findSubsets(str,ans,i+1);
   } 
   public static void main(String[] args) {
    String str="abc";
    findSubsets(str,"",0);
   }
}
  