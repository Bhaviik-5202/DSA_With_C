// Create  Node:-
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *link;
};

int main() {

    struct node *temp = NULL;
    temp = (struct node *)malloc(sizeof(struct node));

    temp->data = 50;
    temp->link = NULL;

    printf("%d", temp->data);
    return 0;
}