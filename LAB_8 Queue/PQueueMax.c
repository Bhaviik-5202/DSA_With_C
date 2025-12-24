#include <stdio.h>
#include <stdlib.h>
#define MAX 5

struct Element {
    int value;
    int Priority;
};

struct Element PQUEUE[MAX];
int front = -1, rear = -1;

void enqueue() {
    if(rear == MAX-1) {
        printf("Queue Overflow !\n");
        return;
    }

    int x;
    printf("Enter X : ");
    scanf("%d", &x);

    int pr;
    printf("Enter Priority : ");
    scanf("%d", &pr);
    
    if ( front == -1 ) front = 0;
    rear++;

    PQUEUE[rear].value = x;
    PQUEUE[rear].Priority = pr;
    
    printf(" %d Successfully Insert Done.\n", x);
}


void dequeue() {
    if(front == -1 || front > rear) {
        printf("Queue Underflow! \n");
        return;
    }
    
    int highest = front;
    for (int i = front+1; i<= rear; i++) {
        if ( PQUEUE[i].Priority > PQUEUE[highest].Priority ) {
                highest = i;
            }
        }
    printf(" %d Successfully Delete Done. (Priority -> %d).\n", PQUEUE[highest].value, PQUEUE[highest].Priority);

    for (int i = highest; i < rear; i++) {
        PQUEUE[i] = PQUEUE[i+1];
    }
    rear--;

    if (rear < front) {
        front = rear = -1; // Queue Empty.....
    }
}

void display() {
    if(front == -1) {
        printf("Queue is Empty!\n");
        return;
    }
    printf("Queue Elements: (Value : Priority)\n");
    for(int i = front; i <= rear; i++) {
        printf("%d : %d(Pr) ", PQUEUE[i].value, PQUEUE[i].Priority);
        printf("\n");
    }
}

void main() {
    int OP;
    while(1) {
        printf("\n--- Priority QUEUE Menu ---\n");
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