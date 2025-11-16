#include<stdio.h>
#include<stdlib.h>
void create();
void display();
struct node{
    int data;
    struct node *next;
};
struct node* start = NULL;
int main(){ 
    int choice;
    printf("Enter 1 for create linklist.\n Enter 2 to display the liklist");
    scanf("%d",&choice);
    switch(choice){
    case 1: create();
       break;
    case 2: display();
       break;
    default :printf("Please enter a valid choice: either 1 or 2");
    }

    return 0;
}
void create(){
    if(start==NULL){
        int n;
        printf("\n Enter the number of nodes:");
        scanf("%d",&n);
        if(n!=0){
        struct node* temp,*ptr;
    temp=(struct node*)malloc(sizeof(struct node));
    if(temp==NULL){
        printf("No Memory");
        exit(0);
    } 
    start=temp;
    ptr=start;
      printf("Enter the number to be inserted:");
      scanf("%d",&temp->data);
      for(int i=2;i<=n;i++){
        temp=(struct node*)malloc(sizeof(struct node));
        ptr->next=temp;
        printf("Enter the number to be inserted:");
      scanf("%d",&temp->data);
      ptr=ptr->next;
      }
      
      ptr->next=temp;
    }
    }
    printf("list is created!");
    }
    void display(){
        struct node* temp;
        if(start==NULL){
            printf("The list is Empty");
        }
        else{
            temp=start;
            while(temp!=NULL){
                printf("Data=%d\n",temp->next);
                temp=temp->next;
            }

        }

    }


