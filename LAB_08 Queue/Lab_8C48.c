#include <stdio.h>
#include <stdlib.h>
#define MAX 10

int QUEUE[MAX];
int front = -1, rear = -1;

void DQINSERT_REAR();
void DQDELETE_FRONT();
void DQINSERT_FRONT();
void DQDELETE_REAR();
void DQDisplay();

void main() {
    int OP;
    while(1) {
        printf("\n--- Double Ended   QUEUE Menu ---\n");
        printf("1. DQINSERT REAR\n");
        printf("2. DQDELETE FRONT\n");
        printf("3. DQINSERT FRONT\n");
        printf("4. DQDELETE REAR\n");
        printf("5. DISPLAY\n");
        printf("6. Exit.\n");
        printf("Enter Choice: ");
        scanf("%d", &OP);
        
        switch(OP) {
            case 1: 
                DQINSERT_REAR(); 
                break;
            case 2: 
                DQDELETE_FRONT(); 
                break;
            case 3: 
                DQINSERT_FRONT(); 
                break;
            case 4: 
                DQDELETE_REAR(); 
                break;
            case 5: 
                DQDisplay(); 
                break;
            case 6: 
                exit(0);
            default: 
                printf("Invalid Choice!\n");
        }
    }
}

void DQINSERT_REAR() {
    if(rear == MAX-1) {
        printf("Queue Overflow !\n");
        return;
    }
    int x;
    printf("Enter X Insert to REAR : ");
    scanf("%d", &x);

    if(front == -1) {
        front = 0;
    }
    rear++;
    QUEUE[rear] = x;

    printf(" %d Successfully Insert Done.\n", x);
}

void DQDELETE_FRONT() {
    if(front == -1 || front > rear) {
        printf("Queue Underflow! \n");
        return;
    }
    printf(" %d Successfully Delete Done.\n", QUEUE[front]);
    front++;
    if (front > rear) {
        front = rear = -1;
    }
}

void DQINSERT_FRONT() {
    if(front == 0) {
        printf("Queue Overflow at FRONT!\n");
        return;
    }
    int x;
    printf("Enter X Insert FRONT: ");
    scanf("%d", &x);

    if(front == -1) {  
        front = rear = 0;
    }
    else {
        front--;
    }
    QUEUE[front] = x;
    printf("Inserted %d at FRONT.\n", x);
}

void DQDELETE_REAR() {
    if(rear == -1) {
        printf("Queue Underflow at REAR!\n");
        return;
    }
    printf("Deleted %d from REAR.\n", QUEUE[rear]);

    if(front == rear) { 
        front = rear = -1;
    }
    else {
        rear--;
    }
}

void DQDisplay() {
    if(front == -1) {
        printf("Queue is Empty!\n");
        return;
    }
    printf("Queue Elements: ");
    for(int i = front; i <= rear; i++) {
        printf("%d ", QUEUE[i]);
    }
    printf("\n");
}