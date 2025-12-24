// 58. WAP to check whether 2 singly linked lists are same or not. 

#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *link;
};

struct node *first1 = NULL;
struct node *first2 = NULL;

void main() {
    createList1();
    createList2();

    printf("\nShow List 1: ");
    display(first1);

    printf("Show List 2: ");
    display(first2);

    checkSame();

}

void createList1() {

    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    struct node *temp;

    int n;
    printf("Enter Value List-1 : ");
    scanf("%d", &n);

    int x;
    for(int i = 0; i < n; i++) {
        printf("Enter data for node %d: ", i+1);
        scanf("%d", &x);

        newNode->data = x;
        newNode->link = NULL;

        if(first1 == NULL) {
            first1 = newNode;
        } 
        else {
            temp = first1;
            while(temp->link != NULL) {
                temp = temp->link;
            }
            temp->link = newNode;
        }
    }
}

void createList2() {

    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    struct node *temp;

    int n;
    printf("Enter Value List-2 : ");
    scanf("%d", &n);

    int x;
    for(int i = 0; i < n; i++) {
        printf("Enter data for node %d: ", i+1);
        scanf("%d", &x);

        newNode->data = x;
        newNode->link = NULL;

        if(first2 == NULL) {
            first2 = newNode;
        } 
        else {
            temp = first2;
            while(temp->link != NULL) {
                temp = temp->link;
            }
            temp->link = newNode;
        }
    }
}


void checkList() {

    struct node *p = first1;
    struct node *q = first2;

    while(p != NULL && q != NULL) {
        if( p->data != q->data ) {
            printf("\nThe Linked List NOT Same.\n");
            return;
        }
        p = p->link;
        q = q->link;
    }

    if(p == NULL && q == NULL) {
        printf("\nThe Linked List Same.\n");
    } 
    else {
        printf("\nThe Linked List NOT Same.\n");
    }
}

void display(struct node *start) { 
    while(start != NULL) {
        printf("%d -> ", start->data);
        start = start->link;
    }
    printf("NULL\n");
 
}