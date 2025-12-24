// 60. Write a program to implement stack using singly linked list.

#include <stdio.h>
#include <stdlib.h> 

struct node {
    int data;
    struct node *link;
};
struct node *first = NULL;
void push();
void pop();
void display();

void main() {
    int OP;
    while (1) {
        printf("\n--- Implemention Stack ---\n");
        printf("\nEnter 1 To Push.");
        printf("\nEnter 2 To Pop.");
        printf("\nEnter 3 To Display.");
        printf("\nEnter 4 To Exit.");
        printf("\nEnter Choice: ");
        scanf("%d", &OP);

        switch(OP) {
            case 1: 
                push(); 
                break;
            case 2: 
                pop(); 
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
// Insert First....
void push() {
    struct node *newNode =(struct node*)malloc(sizeof(struct node));

    int x;
    printf("Enter Value to push: ");
    scanf("%d", &x);

    newNode->data = x;
    newNode->link = first;
    first = newNode;

    printf("Pushed %d to stack.\n", x);

}

// Delete First....
void pop() {

    if (first == NULL) {
        printf("Stack is Empty!\n");
        return;
    }
    struct node *temp = first;
    printf("Popped (First Delete) element: %d\n", first->data);

    first = first->link;
    free(temp);
}

void display() {
    struct node *ptr = first;
    if (ptr == NULL) {
        printf("Stack is Empty!\n");
        return;
    }
    printf("Stack Element: ");
    while (ptr != NULL) {
        printf("%d -> ", ptr->data);
        ptr = ptr->link;
    }
    printf("NULL\n");

}