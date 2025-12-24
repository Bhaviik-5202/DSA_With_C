#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};
struct node *first1 = NULL;
struct node *first2 = NULL;
struct node *first3 = NULL;

void insertFirst();
void insertEnd();
void oddEvenList();
void oddEvenDisplay();
void displayList();

void main() {
    int OP;
    while (1)
    {
        printf("\n Enter 1 To Insert Front.");
        printf("\n Enter 2 To Insert End.");
        printf("\n Enter 3 To ODD & EVEN List  Divied.");
        printf("\n Enter 4 To Display Odd Even.");
        printf("\n Enter 5 To Display Linked List.");
        printf("\n Enter Your Choise : ");
        scanf("%d", &OP);
        switch (OP) {
        case 1:
            insertFirst();
            break;
        case 2:
            insertEnd();
            break;
        case 3:
            oddEvenList();
            break;
        case 4:
            oddEvenDisplay();
            break;
        case 5:
            displayList();
            break;
        case  6:
            exit(0);
            break;    
        default:
            printf("\n Invalid Input.");
            break;
        }
    }
}

void insertFirst() {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    if ( first1 == NULL ) {
        printf("Memory Allovcations Failed.\n");
    }
    
    int x;
    printf("Enter Value : ");
    scanf("%d", &x);

    newNode->info = x;
    newNode->link = first1;
    first1 = newNode;

    printf("\n %d Node Insert First.", x);
}

void insertEnd() {
   struct node *newNode = (struct node *)malloc(sizeof(struct node));
    if ( first1 == NULL) {
        printf("\n Memory Allocation Falied.");
    }

    int x;
    printf("Enter Value : ");
    scanf("%d", &x);

    newNode->info = x;
    newNode->link = NULL;
   
    if (first1 == NULL) {
        first1 = newNode;
    }
    else {
        struct node *save = first1;
        while (save->link != NULL) {
            save = save->link;
        }
        save->link = newNode;
    }
    
    printf("\n %d Insert at Last.", x);    
}

void oddEvenList() {
    struct node *temp = first1;
    struct node *oddLink = NULL;
    struct node *evenLink = NULL;

    while (temp != NULL)
    {
        struct node *newnode = (struct node *)malloc(sizeof(struct node));
        if (newnode == NULL) {
            printf("\nMemory Allocation failed in OddEvenList.\n");
            return;
        }
        newnode->info = temp->info;
        newnode->link = NULL;

        if ( temp->info % 2 == 0 ) {
            if (first2 == NULL) {
                first2 = newnode;
                evenLink = newnode;
            }
            else {
                evenLink->link = newnode;
                evenLink = newnode;
            }
        }
        else {
            if (first3 == NULL) {
                first3 = newnode;
                oddLink = newnode;
            }
            else {
                oddLink->link = newnode;
                oddLink = newnode;
            }
        }
        temp = temp->link;
    }
}


void oddEvenDisplay() {

    struct node *oddN = first3;
    struct node *evenN = first2;

    printf("\n ODD Linked List : ");
    while (oddN != NULL) {
        printf("%d -->", oddN->info);
        oddN = oddN->link;
    }
    printf("NULL");
    printf("\n");

    printf("\n EVEN Linked List : ");
    while (evenN != NULL ) {
        printf("%d --> ", evenN->info);
        evenN = evenN->link;
    }
    printf("NULL");
}

void displayList() {
    struct node *ptr = first1;
    if (ptr == NULL) {
        printf("\nLinked List is Empty.\n");
        return;
    }
    printf("\n List Elements: ");
    while (ptr != NULL) {
        printf("%d --> ", ptr->info);
        ptr = ptr->link;
    }
    printf("NULL");
    printf("\n");

}