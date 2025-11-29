#include <stdio.h>
#include <stdlib.h>
#define MAX 5
struct queue{
    int arr[MAX];
    int front;
    int rear;
};
void initialize(struct queue * q){
    q->front=-1;
    q->rear=-1;
}
int isempty(struct queue * q){
    return q->front==-1;
}
int isfull(struct queue * q){
    return q->rear==MAX-1;
}
void display(struct queue * q){
    if(isempty(q)){
        printf("UNDERFLOW \n");
        return;
    }
    int n=q->rear;
    for(int i=q->front;i<n+1;i++){
        printf("%d  ",q->arr[i]);
    }
printf("\n");
}
int dequeue(struct queue *q) {
    if (isempty(q)) {
        printf("Queue is empty. Cannot dequeue.\n");
        return -1;
    }
    int value = q->arr[q->front];
    if (q->front == q->rear) {
        q->front = q->rear = -1;
    } else {
        q->front++;
    }
    return value;
}
void enqueue(struct queue* q, int val) {
    if (isfull(q)) {
        printf("Queue is full. Cannot enqueue.\n");
        return;
    }
    if (isempty(q)) {
        q->front = q->rear = 0;
    } else {
        q->rear++;
    }
    q->arr[q->rear] = val;
}

int main(){
    struct queue q;
    initialize(&q);

    enqueue(&q, 10);
    enqueue(&q, 20);
    enqueue(&q, 30);
    display(&q);

    printf("Dequeued: %d\n", dequeue(&q));
    display(&q);

    enqueue(&q, 40);
    enqueue(&q, 50);
    display(&q);

    enqueue(&q, 60); // Queue is full here
    return 0;
}