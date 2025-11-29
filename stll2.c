#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node* next;
};
struct stack{
    struct node* top;
};
void initialize(struct stack * s){
s->top=NULL;
}
int isempty(struct stack* s){
    return s->top==NULL;
}
void display(struct stack*s){
    if (isempty(s)) {
        printf("Stack is empty.\n");
        return;
    }
    struct node*temp=s->top;
    while(temp){
        printf("%d  ",temp->data);
        temp=temp->next;
    }
    printf("\n");
}
void push(struct stack * s,int val){
    struct node* n= (struct node*)malloc(sizeof(struct node));
    struct node* prev=s->top;
    n->data=val;
    n->next=prev;
    s->top=n;
}
int pop(struct stack* s){
    if(isempty(s)){
        printf("UNDERFLOW \n");
        return -1;
    }
    struct node * crt=s->top;
    int p=crt->data;
    s->top=crt->next;
    free(crt);
    return p;
}
int peek(struct stack *s){
    if(isempty(s)){
        printf("UNDERFLOW \n");
        return -1;
    }
    return s->top->data;
}
int main(){
    struct stack s; 
    initialize(&s);  
    push(&s, 10);
    push(&s, 20);
    push(&s, 30);

    display(&s);
    printf("Top element: %d\n", peek(&s));

    printf("Popped: %d\n", pop(&s));
    display(&s);

    printf("Is stack empty? %s\n", isempty(&s) ? "Yes" : "No");
return 0;
}