import java .util.*;
public class mergeLL {
    public static class Node {
        int data;
        Node next;
        Node(int d) {
            data = d;
            next = null;
        }
    }
    static Node mergeLL(Node l1,Node l2){
        if(l1==null) return l2;
        if(l2==null) return l1;
        Node ans = l1;
        while(l1!=null && l2!=null){
           Node temp=l1;
              while(l1!=null && l1.data<=l2.data){
                temp=l1;
                l1=l1.next;
              }
              temp.next=l2;
              Node t=l1;
                l1=l2;
                l2=t;

    }
    return ans;
}
    static void printList(Node node) {
        while (node != null) {
            System.out.print(node.data + " ");
            node = node.next;
        }
        System.out.println();
    
 }
    public static void main(String[] args) {
        Node head1= new Node(1);
        head1.next=new Node(2);
        head1.next.next=new Node(4);
    

        Node head2= new Node(1);
        head2.next=new Node(3);
        head2.next.next=new Node(4);
        Node mergedHead = mergeLL(head1, head2);
        printList(mergedHead);    
}
}
   