#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void insertEnd(int data)
{
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = data;
    if (head == NULL)
    {
        head = newNode;
        newNode->next = head;
    }
    else
    {
        struct node *temp = head;
        while (temp->next != head)
            temp = temp->next;
        temp->next = newNode;
        newNode->next = head;
    }
}

void display(struct node *h)
{
    if (h == NULL)
    {
        printf("List is empty\n");
        return;
    }
    struct node *temp = h;
    do
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != h);
    printf("(back to head)\n");
}

void splitList(struct node *head, struct node **head1, struct node **head2)
{
    if (head == NULL || head->next == head)
    {
        *head1 = head;
        *head2 = NULL;
        return;
    }

    struct node *slow = head, *fast = head;

    while (fast->next != head && fast->next->next != head)
    {
        fast = fast->next->next;
        slow = slow->next;
    }

    if (fast->next->next == head)
        fast = fast->next;

    *head1 = head;
    *head2 = slow->next;
    fast->next = *head2;
    slow->next = *head1;
}

int main()
{
    int n, val;
    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        printf("Enter value: ");
        scanf("%d", &val);
        insertEnd(val);
    }

    printf("\nOriginal Circular Linked List:\n");
    display(head);

    struct node *head1 = NULL, *head2 = NULL;
    splitList(head, &head1, &head2);

    printf("\nFirst Half:\n");
    display(head1);

    printf("\nSecond Half:\n");
    display(head2);

    return 0;
}
