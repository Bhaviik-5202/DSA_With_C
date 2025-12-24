// Create  Linked List Method-1 :-
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* link;
};

int main() {
    struct node* temp1 = (struct node*)malloc(sizeof(struct node));
    temp1->data = 45;
    temp1->link = NULL;

    struct node* temp2 = (struct node*)malloc(sizeof(struct node));
    temp2->data = 50;
    temp2->link = NULL;
    temp1->link = temp2;  // Join Linked List
    
}