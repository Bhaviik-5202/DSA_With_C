#include <stdio.h>
#include <stdlib.h>
#define MAX 5

int QUEUE[MAX];
int front = -1, rear = -1;

void enqueue();
void dequeue();
void display();

void main() {
    int OP;
    while(1) {
        printf("\n--- Linear QUEUE Menu ---\n");
        printf("1. ENQUEUE\n");
        printf("2. DEQUEUE\n");
        printf("3. DISPLAY\n");
        printf("4. Exit.\n");
        printf("Enter Choice: ");
        scanf("%d", &OP);
        
        switch(OP) {
            case 1: 
                enqueue(); 
                break;
            case 2: 
                dequeue(); 
                break;
            case 3: 
                display(); 
                break;
            case 4: 
                exit(0);
            default: 
                printf("Invalid choice!\n");
        }
    }
}

void enqueue() {
    if(rear == MAX-1) {
        printf("Queue Overflow !\n");
        return;
    }
    int x;
    printf("Enter X : ");
    scanf("%d", &x);

    if(front == -1) {
        front = 0;
    }
    rear++;
    QUEUE[rear] = x;
   
    printf(" %d Successfully Insert Done.\n", x);
}

void dequeue() {
    if(front == -1 || front > rear) {
        printf("Queue Underflow! \n");
        return;
    }
    printf(" %d Successfully Delete Done.\n", QUEUE[front]);

    front++;
    if(front > rear) front = rear = -1; 
}

void display() {
    if(front == -1) {
        printf("Queue is Empty!\n");
        return;
    }
    printf("Queue elements: ");
    for(int i = front; i <= rear; i++) {
        printf("%d ", QUEUE[i]);
    }
    printf("\n");
}
