#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *head=NULL;
void create(){
    if(head==NULL){
        int n;
        printf("Enter the no. of nodes you want to create: ");
        scanf("%d",&n);

        if(n>0){
            struct node* newnode;
            newnode=(struct node*)malloc(sizeof(struct node));

            head = newnode;
            printf("Enter value at position 1:");
            scanf("%d",&head->data);

            struct node* ptr;
            ptr=head;
            ptr->next=NULL;
            for(int i=1;i<n;++i){
               newnode=(struct node*)malloc(sizeof(struct node));
               ptr->next = newnode;
               ptr=newnode;
               printf("Enter the value at position %d",i+1);
               scanf("%d",&ptr->data);  
            }
            ptr->next = NULL;
        }
    }
    else printf("Already created");
}

// code to print linklist
void print(){
    if(head!= NULL){
        struct node* ptr;
        ptr=head;
        printf("Created list is :");
        while(ptr != NULL){
            printf("%d ",ptr->data);
            ptr = ptr -> next;
        }
        printf("\n");
    }
    else{
        printf("List is not Created.\n");
    }
}
void reverselist(){
    
}
int main(){
    while(1){
        printf("Enter 1 to create\n");
        printf("Enter 2 to print\n");
        printf("Enter 3 to exit\n");
        printf("Enter 4 to Reverse the List\n");
         int c;
        printf("Enter your choice : ");
        scanf("%d",&c);

        switch(c){
            case 1: create();
                     break;
            case 2: print();
                    break;
            case 3: exit(0);
                    break;
            case 4: reverselist();
                    break;
                    default: printf("Invalid input");
                     break;                                                 
        }
    }
}