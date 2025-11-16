#include<stdio.h>
#include<stdlib.h>
#define N 5
int stack[N];
int top=-1;
void push(){
    int data;
    printf("Enter data to be inserted: ");
    scanf("%d",&data);
    if(top==N-1){
        printf("OVERFLOW CONDITION");
    }
    else{
        top++;
        stack[top]=data;
    }
}
void pop(){
    int item;
    if(top==-1){
        printf("UNDERFLOW CONDITION");
    }
    else{
        item=stack[top];
        top--;
        printf("The Element Popped out is: %d\n",item);
    }
}
void display(){
    int i;
    printf("CREATED STACK IS: ");
    for(i=0;i<=top;i++){
        printf("%d  ",stack[i]);
    }
    printf("\n");
}
void peek(){
    if(top==-1){
        printf("UNDERFLOW CONDITION");
    }
    else{
        printf("The topmost Element of the Stack is %d.\n",stack[top]);
    }
}
void main(){
    int ch,element;
    while(1){
        printf("Enter your choice:1-PUSH,2-POP,3-PEEK,4-DISPLAY,5-EXIT: ");
        scanf("%d",&ch);
        switch(ch){
            case 1: push();
                    break;
            case 2: pop();
                    break;
            case 3: peek();
                    break;
            case 4: display();
                    break;
            case 5: exit(0);
                    break;
            default: printf("INVALID CHOICE!Please enter valid one.");                                          
        }
    }
}