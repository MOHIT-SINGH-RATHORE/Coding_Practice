// CIRCULAR LINKLIST
#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};
struct node* head=NULL;
void createCLL(){
    struct node* newNode,*temp;
   newNode=(struct node*)malloc(sizeof(struct node));
   printf("Enter the data: ");
   scanf("%d",&newNode->data);
   newNode->next=NULL;
   if(head==NULL){
    head=temp=newNode;
   }
   else{
    temp->next=newNode;
    temp=newNode;
   }
   temp->next=head;
}
// DISPLAY THE CIRCULAR LIST
void displayCLL(){
    struct node* temp;
    if(head==NULL){
        printf("The circular list is empty.");
    }
    else{
        temp=head;
        printf("The Circular list created is: ");
        while(temp->next!=head){
            printf("%d ",temp->data);
            temp=temp->next;
        }
        printf("%d ",temp->data);
    }
}
void insertbeg(){
        if(head==NULL){
            createCLL();
        }else{
        struct node* newNode,*temp;
        newNode=(struct node*)malloc(sizeof(struct node));
        printf("Enter the data: ");
        scanf("%d"&newNode->data);
        newNode->next=head;
        head=newNode;
        temp=head;
        while(temp->next!=head){
            temp=temp->next;
        }
        temp->next=head;
        }
}
void insertend(){
    struct node* newNode,*temp;
    newNode=(struct node*)malloc(sizeof(struct node));
    
}
void main(){
    int ch;
    while(1){
      printf("Enter your choice:1-create,2-display,3-exit: ");
      scanf("%d",&ch);
      switch(ch){
        case 1: createCLL();
                break;
        case 2: displayCLL();
                break;
        case 3: insertbeg();
                break; 
        case 4: insetend();
                break;               
        case 3: exit(0);
                break; 
        default: printf("INVALID CHOICE!Please a valid one.");                       
     }
   }
}
