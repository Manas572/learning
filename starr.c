#include <stdio.h>
#include <stdlib.h>
# define MAX 100
struct stack{
    int arr[MAX];
    int top;
};
void initialise(struct stack *s){
    s->top=-1;
}
int isempty(struct stack *s){
return s->top==-1;
}
int peek(struct stack *s) {
    if (isempty(s)) {
        printf("Stack is empty.\n");
        return -1;
    }
    return s->arr[s->top];
}
int isfull(struct stack *s){
    return s->top==(MAX-1);
}
void push(struct stack *s,int val){
    if(isfull(s)){
        printf("OVERFLOW \n");
    }
    s->arr[++s->top]=val;
}
int pop(struct stack *s){
    if(isempty(s)){
        printf("UNDERFLOW \n");
        return -1;
    }
    return s->arr[(s->top)--];
}
void display(struct stack *s) {
    if (isempty(s)) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack elements: ");
    for (int i = 0; i <= s->top; i++) {
        printf("%d ", s->arr[i]);
    }
    printf("\n");
}
int main(){
    struct stack s;
    initialise(&s);

    push(&s, 10);
    push(&s, 20);
    push(&s, 30);

    display(&s);

    printf("Top element is: %d\n", peek(&s));

    printf("Popped element: %d\n", pop(&s));
    printf("Popped element: %d\n", pop(&s));

    display(&s);

    return 0;
}