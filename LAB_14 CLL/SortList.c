#include <stdio.h>
#include <stdlib.h>
struct node {
    int info;
    struct node *link;
};
struct node *first = NULL;
struct node *last = NULL;

void insertFront();
void insertEnd();
void sortAscendingList();
void sortDescendingList();
void displayList();

void main() {
    int OP;
    while (1) {
        printf("\n -----Enter Number & Perform Case :-----\n");
        printf("\n Enter 1 To Front Insert.");
        printf("\n Enter 2 To Last Insert.");
        printf("\n Enter 3 To Display in Ascending Order.");
        printf("\n Enter 4 To Display in Descending Order.");
        printf("\n Enter 5 To Display Linked List.");
        printf("\n Enter Choice : ");
        scanf("%d", &OP);

        switch (OP) {
            case 1:
                insertFront();
                break;
            case 2:
                insertEnd();
                break;
            case 3:
                sortAscendingList();
                break;
            case 4:
                sortDescendingList();
                break;
            case 5:
                displayList();
                break;
            default:
                printf("\n Invalid Input.");
        }
    }
}

void insertFront() {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    if ( newNode == NULL) {
        printf("\n Memory Allocation Failed!");
    }

    int x;
    printf("Enter Value : ");
    scanf("%d", &x);
    
    newNode->info = x;
    if ( first == NULL) {
        newNode->link = newNode;
        first = last = newNode;
    }
    else {
        newNode->link = first;
        last->link = newNode;
        first = newNode;
    }
}

void insertEnd() {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    if ( newNode == NULL) {
        printf("memory Allocation Failed.");
    }

    int x;
    printf("Enter Value : ");
    scanf("%d", &x);

    newNode->info = x;

    if ( first == NULL) {
        newNode->link = newNode;
        first = last = newNode;
    }
    else {
        newNode->link = first;
        last->link = newNode;
        last = newNode;
    }
}

void sortAscendingList() {
    if (first == NULL) {
        printf("\nCircular Linked List is empty.\n");
        return;
    }

    struct node *i = first, *j;
    int temp;

    do {
        j = i->link;
        while (j != first) {
            if (i->info > j->info) {
                temp = i->info;
                i->info = j->info;
                j->info = temp;
            }
            j = j->link;
        }
        i = i->link;
    } while (i->link != first); 
}


void sortDescendingList() {
    if (first == NULL) {
        printf("\nCircular Linked List is empty.\n");
        return;
    }
    struct node *i = first, *j;
    int temp;

    do {
        j = i->link;
        while (j != first) {
            if (i->info < j->info) {
                temp = i->info;
                i->info = j->info;
                j->info = temp;
            }
            j = j->link;
        }
        i = i->link;
    } while (i->link != first);
}


void displayList() {
    if (first == NULL) {
        printf("\nLinked List is Empty !!!\n");
        return;
    }

    struct node *ptr = first;
    printf("List Elements: ");
    do {
        printf("%d --> ", ptr->info);
        ptr = ptr->link;
    } while (ptr != first);
    printf("NULL");
    printf("\n");

}