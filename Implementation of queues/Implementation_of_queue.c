#include <stdio.h>
#define max 5

struct queue {
    int front;
    int rear;
    int data[max]; 
};



int isfull(struct queue *q) {
    return (q->rear == max - 1);
}

int isempty(struct queue *q) { 
    return (q->front > q->rear);
}

void enqueue(struct queue *q, int value) {
    if (isfull(q)) {
        printf("Queue is full\n");
        return;
    }
    q->data[++(q->rear)] = value;
}

void dequeue(struct queue *q) {
    if (isempty(q)) {
        printf("Queue is empty\n");
        return;
    }
    int value = q->data[q->front];  
    q->front++;
    printf("Dequeued: %d\n", value);
}

void display(struct queue *q) {
    if (isempty(q)) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements: ");
    for (int i = q->front; i <= q->rear; i++) {
        printf("%d ", q->data[i]);
    }
    printf("\n");    
}

int main() {
    struct queue q = {0, -1};
    int choice, value;

    while (1) {
        printf("\n1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d", &value);
                enqueue(&q, value);
                break;
            case 2:
                dequeue(&q);
                break;
            case 3:
                display(&q);
                break;
            case 4:
                return 0;
            default:
                printf("Invalid choice, please try again.\n");
        }
    }
}
