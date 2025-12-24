// 56. Write a program to implement a node structure for singly linked list. Read the 
// data in a node, print the node.

#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *link;
};

int main() {

    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode -> data = 25;
    newNode -> link = NULL;

    printf("%d", &newNode->data);
    printf("%d", &newNode->link);

    return 0;
}