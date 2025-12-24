#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *link;
};

struct node *first = NULL;
struct node *last  = NULL;

void enqueue();
void dequeue();
void display();

int main(void) {
    int OP;
    while (1) {
        printf("\n--- Queue using Singly Linked List ---\n");
        printf("1. ENQUEUE\n");
        printf("2. DEQUEUE\n");
        printf("3. DISPLAY\n");
        printf("4. EXIT\n");
        printf("Enter choice: ");
        if (scanf("%d", &OP) != 1) {
            printf("Invalid input!\n");
            return 0;
        }

        switch (OP) {
            case 1: enqueue(); break;
            case 2: dequeue(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid choice!\n");
        }
    }
}

void enqueue() {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    if (!newNode) {
        printf("Memory allocation failed!\n");
        return;
    }

    int x;
    printf("Enter value to enqueue: ");
    scanf("%d", &x);

    newNode->data = x;
    newNode->link = NULL;

    if (first == NULL) {
        first = last = newNode;
    } 
    else {
        last->link = newNode;
        last = newNode;
    }

    printf("%d inserted into queue.\n", x);
}

void dequeue() {
    if (first == NULL) {
        printf("Queue is empty!\n");
        return;
    }

    struct node *temp = first;
    printf("Dequeued element: %d\n", temp->data);

    first = first->link;
    free(temp);

    if (first == NULL) { // Queue became empty
        last = NULL;
    }
}

void display(void) {
    if (first == NULL) {
        printf("Queue is empty!\n");
        return;
    }

    struct node *ptr = first;
    printf("Queue elements: ");
    while (ptr != NULL) {
        printf("%d -> ", ptr->data);
        ptr = ptr->link;
    }
    printf("NULL\n");
}
