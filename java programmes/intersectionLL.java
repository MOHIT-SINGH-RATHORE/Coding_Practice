import java.util.*;
public class intersectionLL {
    static class Node {
        int data;
        Node next;
        Node(int d) {
            data = d;
            next = null;
        }
    }   
//     static void printList(Node node) {
//         while (node != null) {
//             System.out.print(node.data + " ");
//             node = node.next;
//         }
//         System.out.println();
    
//  }
   static Node findIntersection(Node l1, Node l2) {
        if (l1 == null || l2 == null) return null;
        
        Node p1=l1,p2=l2;
        while(p1!=p2){
            p1 = (p1 == null) ? l2 : p1.next;
            p2 = (p2 == null) ? l1 : p2.next;
        }
        return p1;
    }
    public static void main(String[] args) {
    // 1. Create the common part of the lists first
    Node commonNode = new Node(3);
    commonNode.next = new Node(4);

    // 2. Create the first list
    Node head1 = new Node(1);
    head1.next = new Node(2);
    // Link it to the common part
    head1.next.next = commonNode;

    // 3. Create the second list
    Node head2 = new Node(5);
    // Link it to the common part
    head2.next = commonNode;

    // Now, the lists truly intersect at the node with data = 3
    Node intersectionNode = findIntersection(head1, head2);

    if (intersectionNode != null) {
        System.out.println("Intersection found at node with data: " + intersectionNode.data);
    } else {
        System.out.println("No intersection found.");
    }
}

}
