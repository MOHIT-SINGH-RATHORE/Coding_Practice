import java.util.*;
public class string{
    public static int Linear_Search(String Menu[], String item) {
        for (int i = 0; i < Menu.length; i++) {
            if (Menu[i].equals(item)) {
                return i; // Return the index if item is found
            }
        }
        return -1; // Return -1 if item is not found
    }
    public static void main(String[] args) {
        String Menu[]={"dosa","idli","maggie","pasta","Burger"};
        int index=Linear_Search(Menu,"dosa");
        if(index==-1) {
            System.out.println("Item not found in the menu.");
        } else {
            System.out.println("Item found at index: " + index);
        }
    }
}