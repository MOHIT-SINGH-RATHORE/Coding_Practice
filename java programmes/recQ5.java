import java.util.*;
public class recQ5 {
    public static void moveAllx(String str,int idx,int count,String newString){
        if(idx==str.length()){
            for(int i=0;i<count;i++){
                newString+='x';
            }
            System.out.println(newString);
            return;
        }
        char currChar=str.charAt(idx);
        if(currChar =='x'){
            count++;
            moveAllx(str,idx+1,count,newString);
            }else{
                newString+=currChar;
                moveAllx(str,idx+1,count,newString);
            }
        }
    
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        String str=sc.next();
        moveAllx(str,0,0,"");
    }
}
