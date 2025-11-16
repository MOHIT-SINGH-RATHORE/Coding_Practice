public class permutation {
    public static void findpermutation(String str,String Ans){
        if(str.length()==0){
            System.out.println(Ans);
            return;
        }
        //Recursion
        for(int i=0;i<str.length();i++){
            char curr=str.charAt(i);
            String Newstr=str.substring(0,i)+str.substring(i+1);
            findpermutation(Newstr,Ans+curr);

        }
    }
    public static void main(String[] args) {
        String str="abc";
        findpermutation(str,"");
    }

}
