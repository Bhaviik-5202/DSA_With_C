//* 57. Write a menu driven program to implement following operations on the singly 
//* linked List. 
//*  ✅
//* • Insert a node at the front of the linked List.
//* • Insert a node at the end of the linked List. 
//* • Write a program to sort elements of a linked List. 
//* • Delete a first node of the linked List. 
//* • Delete a last node of the linked List.
//* • Write a program to copy a linked List. 
//* • Write a program to reverse a linked List.
//* • Display all nodes.
//* • count the number of nodes.
//* • Delete all nodes.
//* • Find Maximum node of the Linked List.
//* • WAP remove the duplicates nodes from given sorted Linked List.
//* • Delete a node from specified position.
//* • Exit Program.



#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

struct node *first1 = NULL;
struct node *first2 = NULL;
struct node *first3 = NULL;

void insertToFront();
void insertToEnd();
void sortAscendingList();
void sortDescendingList();
void displayList();
void insertOrdered(); 
void deleteFirstNode(); 
void deleteLastNode();
void copyList();
void duplicateRemove();
void reverseList(); 
void countNode(); 
void oddEvenList();
void oddEvenDisplay();
void maxNode();
void minNode();
void deleteAllNodes();
void deleteAtpos();
void swapInfoByK();
void swapConsecutive();
void insertGCDNode();
void endProgram();


int main() {
    int OP;
    while (1) {
        printf("\n -----Enter Number & Perform Case :-----\n");
        printf("\n Enter 1 To Front Insert.");
        printf("\n Enter 2 To Last Insert.");
        printf("\n Enter 3 To Display in Ascending Order.");
        printf("\n Enter 4 To Display in Descending Order.");
        printf("\n Enter 5 To Display Linked List.");
        printf("\n Enter 6 To Insert in Ordered Linked List.");
        printf("\n Enter 7 To Delete First node.");
        printf("\n Enter 8 To Delete Last node.");
        printf("\n Enter 9 To Copy List.");
        printf("\n Enter 10 To Remove Duplicates.");
        printf("\n Enter 11 To Reverse List.");
        printf("\n Enter 12 To Count nodes.");
        printf("\n Enter 13 To Split Odd Info & Even Info.");
        printf("\n Enter 14 To Display ODD & EVEN.");
        printf("\n Enter 15 To Find Maximum node.");
        printf("\n Enter 16 To Find Minimum Node.");
        printf("\n Enter 17 To Delete All Nodes.");
        printf("\n Enter 18 To Delete at pos.");
        printf("\n Enter 19 To Swap Info By K-th Value.");
        printf("\n Enter 20 To Swap Consecutive Linked List.");
        printf("\n Enter 21 To Insert GCD Node to Center.");
        printf("\n Enter 22 To Exit Program.");
        printf("\n Enter your Choice: ");
        scanf("%d", &OP);

        switch (OP) {
            case 1:
                insertToFront();
                break;
            case 2:
                insertToEnd();
                break;
            case 3:
                sortAscendingList();
                break;
            case 4:
                sortDescendingList();
                break;
            case 5:
                displayList();
                break;
            case 6:
                insertOrdered();
                break;
            case 7:
                deleteFirstNode(); 
                break;
            case 8:
                deleteLastNode();
                break;
            case 9:
                copyList();
                break;
            case 10:
                duplicateRemove();
                break; 
            case 11:
                reverseList();
                break;
            case 12:
                countNode();
                break;
            case 13:
                oddEvenList();
                break;
            case 14:
                oddEvenDisplay();
                break;
            case 15:
                maxNode();
                break;
            case 16:
                minNode();
                break;
            case 17:
                deleteAllNodes(); 
                break;
            case 18:
                deleteAtpos();
                break;
            case 19:
                swapInfoByK();
                break;
            case 20:
                swapConsecutive();
                break; 
            case 21:
                insertGCDNode();
                break; 
            case 22:
                endProgram();
                break; 
            default:
                printf("\n Invalid Input");
                break;
        }
    }
    return 0;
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

void insertToFront() {
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    if (newNode == NULL) {
        printf("\n Memory allocation failed !");
        return;
    }

    int x;
    printf("Enter Value : ");
    scanf("%d", &x);

    newNode->info = x;
    newNode->link = first1;
    first1 = newNode;

    printf("\nNode with value %d inserted at beginning\n", x);
}

void insertToEnd() {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return;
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
    
    printf("\nNode with value %d inserted at end\n", x);
}

void sortAscendingList() {
    if (first1 == NULL) {
        printf("\nLinked List is empty.\n");
        return;
    }

    struct node *i, *j;
    int temp;

    for (i = first1; i != NULL; i = i->link) {
        for (j = i->link; j != NULL; j = j->link) {
            if (i->info > j->info) {
                temp = i->info;
                i->info = j->info;
                j->info = temp;
            }
        }
    }
}

void sortDescendingList() {
    if (first1 == NULL) {
        printf("\nLinked List is Empty.\n");
        return;
    }

    struct node *i, *j;
    int temp;

    for (i = first1; i != NULL; i = i->link) {
        for (j = i->link; j != NULL; j = j->link) {
            if (i->info < j->info) {
                temp = i->info;
                i->info = j->info;
                j->info = temp;
            }
        }
    }
}

void insertOrdered() {
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    if ( newNode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    int x;
    printf("Enter Value : ");
    scanf("%d", &x);

    newNode->info = x;
    newNode->link = NULL;

    if (first1 == NULL) {
        first1 = newNode;
        return;
    }

    
    if ( newNode->info <= first1->info ) {
        newNode->link = first1;
        first1 = newNode;
        return;
    }

    struct node *save = first1;
    while ( save->link != NULL && newNode->info >= save->link->info ) {
       save = save->link;
    }

    newNode->link = save->link;
    save->link = newNode;

}

void deleteFirstNode() {
    
    if (first1 == NULL) {
        printf("\n Linked List is Empty !");
        return;
    }

    struct node *toDelete = first1;
    first1 = first1->link;
    free(toDelete);

    printf("\nFirst Node Delete Successfully !\n");

}

void deleteLastNode() {
    if (first1 == NULL) {           
        printf("\nLinked List is empty.\n");
        return;
    }

    if (first1->link == NULL) {        
        free(first1);
        first1 = NULL;
    } 
    else {
        struct node *pred = NULL;
        struct node  *last = first1->link;
        while (last->link != NULL) {
            pred = last;
            last = last->link;
        }

        pred->link = NULL;
        free(last);              
    }

    printf("\nLast Node Deleted Successfully.\n");
}

// void copyList() {
//     if ( first1 == NULL) {
//         first2 = NULL;
//         printf("Original List is Empty.");
//         return;
//     }
    
//     struct node *temp1 = first1;
//     struct node *temp2;
//     temp1 = first1;
//     first2 = (struct node*)malloc(sizeof(struct node));
//     temp2 = first2;

//     while (temp1 !=  NULL) {
//         temp2->info = temp1->info;
//         if ( temp1->link != NULL) {
//             temp2->link = (struct node *)malloc(sizeof(struct node));
//             temp2 = temp2->link;
//         }
//         else {
//             temp2->link = NULL;
//         }
//         temp1 = temp1->link;
//     }
//         temp2 = first2;

//         printf("\nCopied List Show : ");
//         while (temp2 != NULL) {
//             printf("%d ", temp2->info);
//             temp2 = temp2->link;
//     }
//         printf("\nCopy List Successfully.\n");

// }

void copyList() {
    if (first1 == NULL) {
        printf("Original List is Empty!\n");
        return;
    }

    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->info = first1->info;
    newNode->link = NULL;

    struct node *Begin = newNode; 
    struct node *save = first1;
    
    struct node *pred = Begin;
    
    while ( save->link != NULL) {
        save = save->link;
        struct node *new = (struct node *) malloc (sizeof(struct node));
        new->info = save->info;
        new->link = NULL;
        pred->link = new;
        pred = new;

    }
    printf("\n List copied successfully!\n");
    struct node *ptr = Begin;
    while ( ptr != NULL)
    {
        printf("%d --> ", ptr->info);
        ptr = ptr->link;
    }
    printf("NULL");
    
}


void duplicateRemove() {
    if (first1 == NULL) {
        printf("\nLinked List is Empty\n");
        return;
    }

    struct node *dl = first1;
    while ( dl != NULL && dl->link != NULL) {
        if ( dl->info == dl->link->info) {
            struct node *temp = dl->link;
            dl->link = temp->link;
            free(temp);
        }
        else {
            dl = dl->link;
        } 
    }

    struct node *temp = first1;
    printf("\nRemove Duplicate Element From List: ");
    displayList();
}

void reverseList(void) {
    struct node *curr = first1;
    struct node *next = NULL;
    struct node *prev = NULL;

    if (first1 == NULL) {
        printf("The Linked List is Empty... Nothing to reverse.\n");
        return;
    }

    while (curr != NULL) {
        next = curr->link;   
        curr->link = prev; 
        prev = curr;        
        curr = next;         
    }
    first1 = prev;

    printf("The linked list is reversed.\n");
}


// void reverseList() {
//     struct node *temp1, *temp2, *temp3;
//     temp1 = first1;

//     if (temp1 == NULL) {
//         printf("\n Linked List is Empty !");
//     }
//     else {
//         temp2 = NULL;
//         while ( temp1 != NULL)
//         {
//             temp3 = temp2;
//             temp2 = temp1;
//             temp1 = temp1->link;
//             temp2->link = temp3;
//         }
//             first1 = temp2;
//     }
//     printf("\nThe List is REVERSED.\n");
    
// }

void countNode() {

    int count = 0;
    struct node *temp = first1;

    while ( temp != NULL) {
        count++;
        temp = temp->link;
    }
    
    printf("\nTotal Number of Nodes: %d\n", count);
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

void maxNode() {
    if (first1 == NULL) {
        printf("\nLinked List is Empty !\n");
        return;
    }
    int max = first1->info;
    struct node *temp = first1->link;

    while (temp != NULL) {
        if (temp->info > max) {
            max = temp->info;
        }
        temp = temp->link;
    }

    printf("\nMaximum Node Value = %d\n", max);
}

void minNode() {
    if (first1 == NULL) {
        printf("\nLinked List is Empty.\n");
        return;
    }

    int min = first1->info;
    struct node *temp = first1->link;

    while (temp != NULL) {
        if (temp->info < min) {
            min = temp->info;
        } 
        temp = temp->link;
    }

    printf("\nMinimum Node Value = %d\n", min);
}

void deleteAllNodes() {
    struct node *temp;
    while (first1 != NULL) {
        temp = first1;
        first1 = first1->link;
        free(temp);
    }
    printf("\nAll nodes Deleted Successfully.\n");
}


void deleteAtpos() {
    if (first1 == NULL) {
        printf("\nLinked List is empty\n");
        return;
    }

    int pos;
    printf("Enter pos to delete (1-based index): ");
    scanf("%d", &pos);

    if (pos < 1) {
        printf("Invalid pos!\n");
        return;
    }

    if (pos == 1) {
        struct node *temp = first1;
        first1 = first1->link;
        free(temp);
        return;
    }

    struct node *prev = first1;
    int count = 1;
    while (prev != NULL && count < pos - 1) {
        prev = prev->link;
        count++;
    }

    if (prev == NULL || prev->link == NULL) {
        printf("Position out of range!\n");
        return;
    }

    struct node *temp = prev->link;
    prev->link = temp->link;
    free(temp);

    printf("Node %d deleted.\n", pos);
}

void swapInfoByK() {

    int count = 0;
    struct node *temp = first1;    
    while (temp != NULL) {
        count++;
        temp = temp->link;
    }

    int n = count;
    int k;
    printf("Enter Swap K-th Index: ");
    scanf("%d", &k);

    if (k > n) {
        printf("Invalid value of K\n");
        return;
    }

    struct node* x = first1;
    struct node* y = first1;

    for (int i = 1; i < k; i++) {
        x = x->link;
    }
    for (int j = 1; j < n - k + 1; j++) {
        y = y->link;
    }

    int swap = x->info;
    x->info = y->info;
    y->info = swap;

}

void swapConsecutive() {
    if (first1 == NULL || first1->link == NULL) {
        printf("\n Not Possiable Swap By K-th !");
        return;
    }

    struct node *prev = NULL; //( Because Link Node)
    struct node *curr = first1;
    first1 = curr->link; // ( Because second Node To Return)

    while (curr != NULL && curr->link != NULL) {
        struct node *save1 = curr->link;
        struct node *save2 = save1->link;

        save1->link = curr;
        curr->link = save2;

        if (prev != NULL)
            prev->link = save1;

        prev = curr;
        curr = save2; // (OR) curr = curr->link;
    }
}

int GCDAB(int a, int b) {
    while ( b != 0 ) {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}

void insertGCDNode() {
    struct node *curr = first1;
    while ( curr != NULL && curr->link != NULL) {
        int a = curr->info;
        int b = curr->link->info;
        int GCD = GCDAB(a, b);

        struct node *newNode = (struct node *)malloc(sizeof(struct node));
        newNode->info = GCD;

        newNode->link = curr->link;
        curr->link = newNode;

        curr = newNode->link; // Move to forward....###
    }
}

void endProgram()  {
    deleteAllNodes();
    printf("\n ------------------THANKS------------------\n");
    exit(0);
}