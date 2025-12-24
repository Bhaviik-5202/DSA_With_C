#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *next;
};
struct node *first1 = NULL;

void insertToFront() {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    if ( newNode == NULL) {
        printf("\n Memory allocation failed !");
    }

    int x;
    printf("Enter Value : ");
    scanf("%d", &x);

    newNode->info = x;
    newNode->info = first1;
    
    first1 = newNode;

    printf("\nNode with value %d inserted at beginning\n", x);
}