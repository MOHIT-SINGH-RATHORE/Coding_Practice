#include<stdio.h>
#include<stdlib.h>
struct node{
    int key;
    struct node* left;
    struct node* right;
};
void preorder(struct node* root);
void postorder(struct node* root);
void inorder(struct node* root);
struct node* insert(struct node* root,int val);
struct node* newNode(int item);
void main(){
    struct node* root=NULL;
    int k,ch;
    while(1){
        printf("Enter your choice:1-INSERT,2-PREORDER,3-INORDER,4-POSTORDER,5-EXIT: ");
        scanf("%d",&ch);
        switch(ch){
            case 1: printf("Enter the value to be inserted: ");
                    scanf("%d",&k);
                    root = insert(root,k);
                    break;
            case 2: preorder(root);
                    break;
            case 3: inorder(root);
                    break;
            case 4: postorder(root);
                    break;
            case 5: exit(0);
                    break;
            default: printf("INVALID CHOICE!Please enter a valid choice.");                        
        }
    }
}
// Code to create a newnode
struct  node* newNode(int item){
    struct node *temp;
    temp=(struct node*)malloc(sizeof(struct node));
    temp->key=item;
    temp->left=temp->right=NULL;
    return temp;
}
// Code to insert a value 
struct node* insert(struct node* node,int key){
    if(node==NULL){
       return newNode(key);
    }
    if(key < node->key){
        node->left= insert(node->left,key);
    }
    else{
        node->right = insert(node->right,key);
    }
}
// Code to print PREORDER of BST
void preorder(struct node* root){
    if(root!=NULL){
    printf("%d  ",root->key);
    preorder(root->left);
    preorder(root->right);
  }
}
//Code to print INORDER of BST
void inorder(struct node* root){
    if(root!=NULL){
        inorder(root->left);
        printf("%d  ",root->key);
        inorder(root->right);
  }
}
//Code to print POSTORDER of BST
void postorder(struct node* root){
    if(root!=NULL){
        postorder(root->left);
        postorder(root->right);
        printf("%d  ",root->key);
  }
}
