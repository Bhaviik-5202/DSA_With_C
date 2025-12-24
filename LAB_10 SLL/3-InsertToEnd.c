#include <stdio.h>
#include <stdlib.h>
struct node {
    int info;
    struct node *link;
};
struct node *first1 = NULL;

void insertToEnd() {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    if ( newNode == NULL) {
        printf("Memory allocation failed!\n");
    }

    int x;
    printf("Enter Value : ");
    scanf("%d", &x);

    newNode->info = x;
    newNode->link = NULL;
   
    if ( first1 == NULL) {
        first1 = newNode;
    }
    else {
        struct node *save = first1;
        while (save->link != NULL) {
            save = save->link;
        }
        save->link = newNode;
    }
    
    printf("\nNode with value %d inserted at end\n", x);
}