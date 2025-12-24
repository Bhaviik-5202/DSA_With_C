
#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

struct node *first1 = NULL;

void reverseList() {

    struct node *curr = first1;
    struct node *next = NULL;
    struct node *pred = NULL;

    while ( curr != NULL) {
       next = curr->link;
       curr->link = pred; // pred = NULL;
       pred = curr;
       curr = next;  
    }
        first1 = pred;
    
    printf("The Linked List is REVERSED.");
}