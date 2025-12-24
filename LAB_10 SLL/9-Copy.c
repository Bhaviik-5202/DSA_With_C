// Method-1 :- CopyList =>
#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *link;
};
struct node *first = NULL;
struct node *first2 = NULL;

void copyList() {

    if ( first == NULL) {
        first2 = NULL;
        printf("Original List is Empty.");
    }
    
    struct node *temp1, *temp2;
    temp1 = first;
    first2 = (struct node*)malloc(sizeof(struct node));
    temp2 = first2;

    while (temp1 !=  NULL) {
        temp2->data = temp1->data;

        if ( temp1->link != NULL) {
            temp2->link = (struct node *)malloc(sizeof(struct node));
            temp2 = temp2->link;
        }
        else {
            temp2->link = NULL;
        }
        temp1 = temp1->link;
    }

        temp2 = first2;

        printf("\nCopied List Show : ");
        while (temp2 != NULL) {
            printf("%d ", temp2->data);
            temp2 = temp2->link;
    }
        printf("\nCopy List Successfully.\n");

}



// Method-2 :- CopyList =>
struct node *first = NULL;
void copyList() {

    if (first == NULL) {
        printf("Original List is Empty !");
    }

    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = first->data;
    struct node *Begin = newNode;

    struct node *save = first;

    while ( save->link != NULL ) {
        struct node *pred = newNode;
        save = save->link;

        struct node  *newNode = (struct node *)malloc(sizeof(struct node));
        newNode->data = save->data;
        newNode->link = newNode;
    }

    newNode->link = NULL;

}