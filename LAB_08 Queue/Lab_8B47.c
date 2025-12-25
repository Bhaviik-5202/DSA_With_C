#include <stdio.h>
#include <stdlib.h>
#define MAX 5

int CQUEUE[MAX];
int front = -1, rear = -1;

void enqueue();
void dequeue();
void display();

void main() {
    int OP;
    while (1) {
        printf("\n--- Circular QUEUE Menu ---\n");
        printf("1. ENQUEUE\n");
        printf("2. DEQUEUE\n");
        printf("3. DISPLAY\n");
        printf("4. Exit\n");
        printf("Enter Choice: ");
        scanf("%d", &OP);

        switch (OP) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: exit(0);
            default: printf("Invalid choice!\n");
        }
    }
}

void enqueue() {
    if ((rear + 1) % MAX == front) {
        printf("Queue Overflow!\n");
        return;
    }

    int x;
    printf("Enter X: ");
    scanf("%d", &x);

    if (front == -1) front = 0;

    rear = (rear + 1) % MAX;
    CQUEUE[rear] = x;

    printf("%d Successfully Inserted.\n", x);
}

void dequeue() {
    if (front == -1) {
        printf("Queue Underflow!\n");
        return;
    }

    printf("%d Successfully Deleted.\n", CQUEUE[front]);

    if (front == rear)
        front = rear = -1;
    else
        front = (front + 1) % MAX;
}

void display() {
    if (front == -1) {
        printf("Queue is Empty!\n");
        return;
    }
    printf("Queue elements: ");
    int i = front;
    while (1) {
        printf("%d ", CQUEUE[i]);
        if (i == rear) break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}
