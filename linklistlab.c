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

// INSERTION AT THE BEGINNING
void insertb(){
    if(head!= NULL){
        int n;
        printf("Enter the no. you want to insert at the beginning:");
        scanf("%d",&n);
        if(n>0){
            struct node* newnode;
            for(int i=0;i<n;++i){
            newnode=(struct node*)malloc(sizeof(struct node));
             printf("Enter the value at position %d :",n-1);
             scanf("%d",&newnode ->data);
             newnode -> next = head;
             head = newnode;   
            }
        }
        else{
            printf("Invalid Input");
        }
    }
}

// INSERT AT THE END

void inserte(){
     if(head!= NULL){
        int n;
        printf("Enter the no. you want to insert at the End:");
        scanf("%d",&n);
        if(n>0){
            struct node* ptr;
            ptr = head;

            while(ptr -> next != NULL){
                ptr = ptr-> next;
            }
            struct node* newnode;

            for(int i=0;i<n;++i){
            newnode=(struct node*)malloc(sizeof(struct node));
             printf("Enter the value at position%dfrom end: ",i+1);
             scanf("%d",&newnode ->data);
             ptr -> next = newnode;
             ptr = newnode;
             ptr -> next = NULL; 
            }
        }
        else{
            printf("Invalid Input");
        }
    }
}
// insertion at any position
void pos(){
     if(head != NULL){
        int c,flag =1;
        printf("Enter the position  at which u want to insert:");
        scanf("%d",&c);

        if(c>0){
            struct node* ptr;
            ptr = head;
            for(int i =1;i < c-1; ++i){
                ptr = ptr -> next;
                if(ptr == NULL){
                    flag = 0;
                    printf("Invalid \n");
                    break;
                }
            }
            if(flag){
                struct node* newnode;
                newnode = (struct node*)malloc(sizeof(struct node));
                printf("Enter the value at position %d :",c);
                scanf("%d",&newnode -> data);
                newnode -> next = ptr -> next;
                ptr -> next = newnode;
            }
        }
     }
     else{
        printf("Linklist not Created.");
     }
}

void deleteb(){
		struct node* ptr;
		if(head == NULL){
 		printf("\nList is empty");
             }
		else{
 		ptr = head;
 		head = head -> next;
		 free(ptr);
  		 }
}

void deleteend(){
             struct node *ptr,*previousNode;
             if(head == NULL){
                printf("\nList is empty");
               }
              else{
             ptr = head;
          while(ptr -> next != NULL){
         previousNode = ptr;
         ptr = ptr ->next;
              } 
          free (ptr);
          previousNode -> next = NULL;           
            }

}
    
void deletepos(){
   struct node *ptr,*position;
  int i = 1,pos;
   if(head == NULL){
                printf("\nList is empty");
               }
              else{
             printf("\nEnter the position at which u want to delete");
             scanf("%d",&pos);
           position =(struct node*)malloc(sizeof(struct node));
           ptr = head;
          while(1< pos -1){
               ptr = ptr -> next;
               i++;
                }
              position = ptr -> next;
              ptr -> next = position -> next;
              free(position);
              }
}
int main(){
    while(1){
        printf("Enter 1 to create\n");
        printf("Enter 2 to print\n");
        printf("Enter 3 to exit\n");
        printf("Enter 4 to insertion at the beginning\n");
        printf("Enter 5 to insertion at the end\n");
        printf("Enter 6 to insert at position\n"); 
        printf("Enter 7 to deletion at the Beginning\n");
        printf("Enter 8 to deletion at the End\n");
        printf("Enter 9 to delete at  specific position\n"); 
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
            case 4: insertb();
                    break;
            case 5: inserte();
                    break;
            case 6: pos();
                    break;
            case 7: deleteb();
                    break;
            case 8: deleteend();
		    break;
	    case 9: deletepos();
                    break;
            default: printf("Invalid input");
                     break;                                                 
        }
    }
}
