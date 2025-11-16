import java.util.*;
public class PalinLL {
     static class Node{
        int data;
        Node next;
        public Node(int data){
            this.data=data;
            this.next=null;
        }
    }
    public  Node head;
    public  Node tail;
    public void add(int data){
        Node newNode=new Node(data);
        if(head==null || head.next==null){
            head=tail=newNode;
            return;
    }
    tail.next=newNode;
    tail=newNode;
}
public Node findMid(Node head){
    Node slow=head;
    Node fast=head;
    while(fast!=null && fast.next!=null){
        slow=slow.next;
        fast=fast.next.next;
    }
    return slow;
}
public boolean checkPalindrome(){
    if(head==null ){
        return true;
    }
    Node midNode= findMid(head);
    Node prev=null;
    Node current=midNode;
    Node nextNode;
    while(current!=null){
        nextNode=current.next;
        current.next=prev;
        prev=current;
        current=nextNode;
    }
    Node right=prev;
    Node left=head;
    while(right!=null){ 
        if(left.data!=right.data){
            return false;
        }
        left=left.next;
        right=right.next;
    }

    return true;
}
    public static void main(String[] args) {
        PalinLL ll= new PalinLL();

        ll.add(1);
        ll.add(2);      
        ll.add(2);
        ll.add(1);
        System.out.println(ll.checkPalindrome());
        
    }
}
