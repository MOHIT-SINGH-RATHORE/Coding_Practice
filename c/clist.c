#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
}*tail;
int getlength(){
    struct node* temp;
    int count=1;
    if(tail==NULL){
        printf("The list is Empty.");
    }else{
    temp=tail->next;
    while(temp->next!=tail->next){
        count++;
        temp=temp->next;
    }
    }
    return count;
}
void createCLL(){
    struct node* newNode;
    tail=NULL;
    newNode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d",&newNode->data);
    newNode->next=NULL;
    if(tail==NULL){
        tail=newNode;
        tail->next=newNode;
    }
    else{
       newNode->next=tail->next;
       tail->next=newNode;
       tail=newNode;
    }
}
void displayCLL(){
    struct node* temp;
    if(tail==NULL){
        printf("The Circular list is Empty");
    }else{
        printf("Created Circular list is: ");
       while(temp->next!=tail->next){
        printf("%d",temp->data);
        temp=temp->next;       
       } 
       printf("%d",temp->data);
    }
}
void insertbeg(){
    struct node* newNode;
    newNode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d",&newNode->data);
    newNode->next=NULL;
    if(tail==NULL){
        tail=newNode;
        tail->next=newNode;
    }else{
        newNode->next=tail->next;
        tail->next=newNode;
    }
    printf("/n the first element is %d",tail->next->data);
}
void insertend(){
    struct node* newNode;
    newNode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d",&newNode->data);
    newNode->next=NULL;
    if(tail==NULL){
        tail=newNode;
        tail->next=newNode;
    }else{
        newNode->next=tail->next;
        tail->next=newNode;
        tail=newNode;
    }
    printf("/n the first element is %d",tail->next->data);
}
void insertpos(){
    struct node* newNode,*temp;
    int pos,i=1,l;
    printf("Enter the position you want to insert:");
    scanf("%d",&pos);
    l=getlength();
    if(pos<0||pos>l+1){
        printf("INVALID POSITION!");
    }else if(pos==l+1){
        insertend();
    }
    else if(pos==1){
        insertbeg();
    }else{
    newNode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d",&newNode->data);
    newNode->next=NULL;
    temp=tail->next;
    while(i<pos-1){
        temp=temp->next;
        i++;
    }
    newNode->next=temp->next;
    temp->next=newNode;
    }
}
void deletebeg(){
    struct node* temp;
    temp=tail->next;
    if(tail==NULL){
        printf("The List is Empty.");
    }else if(temp->next==temp){
        tail=NULL;
        free(temp);
    }else{
        tail->next=temp->next;
        free(temp);
    }
}
void deleteend(){
   struct node* current,*previous;
   current=tail->next;
   if(tail==0){
    printf("The List is Empty.");
   } 
   else if(current->next==current){
    tail=0;
    free(current);
   }else{
    while(current->next!=tail->next){
        previous=current;
        current=current->next;
    }
    previous->next=tail->next;
    tail=previous;
    free(current);
   }
}
void deletepos(){
    struct node* current,*nextNode;
    int pos,i=1,l;
    current=tail->next;
    printf("Enter the position u want to delete: ");
    scanf("%d",&pos);
    l=getlength();
    if(pos<1||pos>l){
        printf("INVALID POSITION!");
    }
    else if(pos==1){
        deletebeg();
    }
    else if(pos==l){
        deleteend();
    }else{
        while(i<pos-1){
            current=current->next;
            i++;
        }
        nextNode=current->next;
        current->next=nextNode->next;
        free(nextNode);
    }
}
void main(){
    int ch;
    while(1){
      printf("Enter your choice:1-create,2-display,3-insert at begin,4-insert at end,5-insert at pos,6-delete at beg,7-delete at end,8-delete at pos,9-exit: ");
      scanf("%d",&ch);
      switch(ch){
        case 1: createCLL();
                break;
        case 2: displayCLL();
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
        default: printf("INVALID CHOICE!Please a valid one.");                       
     }
   }
}