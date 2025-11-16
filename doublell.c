#include<stdio.h>
#include<stdlib.h>
struct node{
    int value;
    struct node* next;
    struct node* prev;
};
void printll(struct node *p){
    while(p!=NULL){
        printf("%d\n",p->value);
        p = p->next;
    }
}
int main(){
    
}