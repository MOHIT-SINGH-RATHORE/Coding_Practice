#include<stdio.h>
#include<stdlib.h>
#define N 5
void insert();
void delete();
void display();
int front=-1,rear=-1;
int queue[N];
void main(){
    int choice;
    while(1){
        printf("Enter your choice:1-INSERT,2-DELETE,3-DISPLAY,4-EXIT: ");
        scanf("%d",&choice);
        switch(choice){
            case 1: insert();
                    break;
            case 2: delete();
                    break;
            case 3: display();
                    break;
            case 4: exit(0);
                    break;
            default: printf("INVALID CHOICE!Please enter a valid choice.");                               
        }
    }
}
void insert(){
    int item;
    printf("Enter the Element: ");
    scanf("%d",&item);
    if(rear == N-1){
      printf("OVERFLOW CONDITION\n");
      return;
    }
    if(front==-1 & rear==-1){
        front=0;
        rear=0;
    }
    else{
        rear=rear+1;
    }
    queue[rear]=item;
}
void delete(){
    int item;
    if(front==-1 || front>rear){
        printf("UNDERFLOW CONDITION\n");
        return;
    }
    else{
        item=queue[front];
        if(front==rear){
            front=-1;
            rear=-1;
        }
        else{
            front=front+1;
        }
        printf("Element Deleted: %d\n",item);
    }
}
void display(){
    int i;
    if(rear==-1){
        printf("Queue is Empty\n");
    }
    else{
        printf("Created Queue is : ");
        for(i=front;i<=rear;i++){
            printf("%d ",queue[i]);
        }
        printf("\n");
    }
}