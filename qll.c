#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node* next;
};
struct queue{
    struct node* front;
    struct node* rear;
};
void initialize(struct queue * q){
    q->front=NULL;
    q->rear=NULL;
}
int isempty(struct queue * q){
    return (!q->front);
}
int peek(struct queue* q){
    if(isempty(q)){
        printf("UNDERFLOW \n");
        return -1;
    }
return q->front->data;
}
void display(struct queue* q) {
    if (isempty(q)) {
        printf("Queue is empty.\n");
        return;
    }
    struct node* temp = q->front;
    while (temp) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int dequeue(struct queue* q){
    if(isempty(q)){
        printf("UNDERFLOW \n");
        return -1;
    }
    struct node* temp=q->front;
    q->front=q->front->next;
    int p=temp->data;
    if(q->front==NULL){
        q->rear=NULL;
    }
    free(temp);
    return p;

}
void enqueue(struct queue * q,int val){
    struct node* n= (struct node*)malloc(sizeof(struct node));
    n->data=val;
    n->next=NULL;
    if(isempty(q)){
        q->front=q->rear=n;
    }
    else {
        q->rear->next = n;
        q->rear = n;
    }
}
int main(){
    struct queue q;
    initialize(&q);

    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);
    printf("Queue after enqueues: ");
    display(&q);

    printf("Front element: %d\n", peek(&q));
    
    printf("Dequeued: %d\n", dequeue(&q));
    printf("Queue after dequeue: ");
    display(&q);

    printf("Dequeued: %d\n", dequeue(&q));
    printf("Dequeued: %d\n", dequeue(&q));

    printf("Is queue empty? %s\n", isempty(&q) ? "Yes" : "No");

    return 0;
}