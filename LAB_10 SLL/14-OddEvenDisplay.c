#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

struct node *first1 = NULL;
struct node *first2 = NULL;
struct node *first3 = NULL;

void oddEvenDisplay() {

    struct node *save = first3;
    struct node *temp = first2;
    printf("Even Linked List : ");
    while (temp != NULL) {
        printf("%d--->", temp->info);
        temp = temp->link;
    }
    printf("\n NULL");

    printf("\n ODD Linked List : ");
    while (save != NULL ) {
        printf("%d --> ", save->info);
        save = save->link;
    }
    printf("\n NULL");
}