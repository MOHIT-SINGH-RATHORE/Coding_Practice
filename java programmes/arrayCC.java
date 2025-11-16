import java.util.*;
public class arrayCC {
    public static void linearsearch(String menu[],String key){
        for(int i=0;i<menu.length;i++){
            if(key.equals(menu[i])){
                System.out.println("Element is at "+ i);
                return;
            }
        }
        System.out.println("Element Not found.");
    }
    public static void binarysearch(String menu[],String key){
                 int start=0,end=menu.length-1;
            while(start<=end){
            int mid=start+(end-start)/2;
            if(key.equals(menu[mid])){
                System.out.println("By binarysearch Element is presengt at "+ mid);
                return;
            }
            else if(key.compareTo(menu[mid])<0){
                end=mid-1;
            }else{
                start=mid+1;
            }
        }
    }
    public static void main(String[] args) {
        String menu[]={"chhola","paneer","samosa","manturian"};
        String key="samosa";
       // linearsearch(menu,key);
       Arrays.sort(menu);
        binarysearch(menu,key);
    }
    
}
