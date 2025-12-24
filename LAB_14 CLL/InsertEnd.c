#include <stdio.h>
#include <stdlib.h>
struct node {
    int info;
    struct node *link;
};
struct node *first = NULL;
struct node *last = NULL;
void insertEnd();
void displayList();


void main() {
    int OP;
    while (1) {
        printf("\n Enter 1 To Insert Front.");
        printf("\n Enter 2 To Display.");
        printf("\n Enter 3 To Exit.");
        printf("\n Enter Choice : ");
        scanf("%d", &OP);

        switch (OP) {
            case 1:
                insertEnd();
                break;
            case 2:
                displayList();
                break;
            case 3:
                exit(0);
            default:
                printf("\n Invalid Input.");
        }
    }
}

void insertEnd() {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    if ( newNode == NULL) {
        printf("\n Memory Allocation Failed!");
    }
    
    int x;
    printf("Enter Value : ");
    scanf("%d", &x);

    newNode->info = x;

    if ( first == NULL)  {
        newNode->link = newNode;
        first = last = newNode;
    } 
    else {
        newNode->link = first;
        last->link = newNode;
        last = newNode;
    }
    printf("\nNode with value %d inserted at end\n", x);
}

void displayList()  {

    if (first == NULL) {
        printf("\n Linked List is Empty !!!");
    }
    
    struct node *ptr = first;
    printf("List Elements: ");
    do {
        printf("%d --> ", ptr->info);
        ptr = ptr->link;
    } while ( ptr != first);
    printf("NULL");
    printf("\n");
    
}