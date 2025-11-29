#include <stdio.h>
#include <stdlib.h>
struct node{
int data;
struct node* next;
};
int peek(struct node *top){
    if(!top){
        printf("stack is empty \n");
        return -1;
    }
    return top->data;
}
int isempty(struct node* top){
    return (!top);
}
void display(struct node * top){
    struct node* temp=top;
    while(temp){
        printf("%d  ",temp->data);
        temp=temp->next;
    }
    printf("\n");
}
int pop(struct node ** top){
    int p=(*top)->data;
    struct node* t=*top;
    *top=(*top)->next;
    free(t);
    return p;
}
void push(struct node** top, int val){
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    if (!newnode) {
        printf("Memory allocation failed.\n");
        return;
    }
    newnode->data = val;       
    newnode->next = *top;       
    *top = newnode;           
}

int main(){
    struct node *stack = NULL;

    push(&stack, 10);
    push(&stack, 20);
    push(&stack, 30);

    display(stack);            
    printf("Top element: %d\n", peek(stack));

    printf("Popped: %d\n", pop(&stack));
    display(stack);            
    printf("Is stack empty? %s\n", isempty(stack) ? "Yes" : "No");

    return 0;
}