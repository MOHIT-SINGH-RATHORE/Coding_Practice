#include<stdio.h>
#include<stdlib.h>
struct node{
    struct node* prev;
    int data;
    struct node* next;
}*head = NULL;
void create(){
   struct node* new,*temp=head;
    int n;
    printf("Enter the range of list : ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        new=(struct node*)malloc(sizeof(struct node));
        printf("Enter the data: ");
        scanf("%d",&new->data);
        new->prev=temp;
        new->next=NULL;
        if(head==NULL){
            head=new;
            temp=new;
        }
        else{
            new->prev=head;
            temp->next=new;
            temp=new;
        }
    }
     
}
void display(){
    struct node* temp=head;
    printf("The linklist created is: ");
    while(temp!=NULL){
        printf("%d\t",temp->data);
        temp =temp->next;
    }
    printf("\n");
}
void insertbeg(){
    struct node* temp=head,*ptr;
    ptr=(struct node*)malloc(sizeof(struct node));
    printf("Enter data to be inserted at the beginning: ");
    scanf("%d",&ptr->data);
    ptr->next=head;
    temp->prev=ptr;
    head=ptr;
    display();
}
void insertend(){
    struct node* temp=head,*ptr;
    ptr=(struct node*)malloc(sizeof(struct node));
    printf("Enter the data to be inserted at the end: ");
    scanf("%d ",&ptr->data);
 while(temp->next!=NULL){
    temp=temp->next;
    }
    temp->next=ptr;
    ptr->prev=temp;
    ptr->next=NULL;
    display();
 
}
 void insertpos(){
    int pos;
    struct node* ptr,*temp=head;
    ptr=(struct node*)malloc(sizeof(struct node));
    printf("Enter the element to be inserted and position");
    scanf("%d%d",&ptr->data,&pos);
    if(pos==1){
        insertbeg();
    }
    for(int i=2;i<=pos-1;i++){
        temp =temp->next;
    }
    ptr->prev=temp->prev;
    ptr->next=temp->next;
    temp->next=ptr;
    display();
 }
 void deletebeg(){
    struct node* temp=head->next;
    head = head->next;
    temp -> prev = NULL;
    display();
 }
 void deleteend(){
    struct node* temp=head,*del;
    while(temp->next->next!=NULL){
        temp=temp->next;
    }
    del=temp->next;
    temp->next=NULL;
    del->prev=NULL;
    display();
 }
 void deletepos(){
    int pos;
    printf("Enter the position to be deleted");
    scanf("%d",&pos);
    struct node* ptr,*temp;
    temp=head;
    if(pos==1){
        deletebeg();
    }
    for(int i=2;i<pos-1;i++){
        temp=temp->next;
    }
    temp->next=temp->next->next;
    ptr = temp->next->next;
    ptr -> prev=temp;
    display();
 }
void main(){
    int choice,s;
    while(1){
    printf("Enter 1 to create double Linklist\n");
    printf("Enter 2 to display the linklist\n");
    printf("Enter 3 to insert at the beginning\n");
    printf("Enter 4 to to insert at the end\n");
    printf("Enter 5 to insert at specific position\n");
    printf("Enter 6 to delete at the beginning\n");
    printf("Enter 7 to delete at the End\n");
    printf("Enter 8 to delete at the specific position\n");
    printf("Enter 9 to exit\n");
    printf("Enter your choice: ");
    scanf("%d",&choice);
    switch(choice){
        case 1: create();
                break;
        case 2: display();
                break;        
        case 3: insertbeg();
                break;
        case 4: insertend();
                break;
        case 5: insertpos();
                break;
        case 6: deletebeg();
                break;
        case 7: deleteend();
                break;
        case 8: deletepos();
                break;
        case 9: exit(0);
                break;
        default: printf("Enter a valid choice");
                 break;                                                        
     }
  }
}