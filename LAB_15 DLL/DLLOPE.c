#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev, *next;
};

struct node *head = NULL;

struct node *createNode(int x)
{
    struct node *n = (struct node *)malloc(sizeof(struct node));
    n->data = x;
    n->prev = n->next = NULL;
    return n;
}

void insertFront()
{
    int x;
    printf("Enter value: ");
    scanf("%d", &x);
    struct node *n = createNode(x);
    if (head == NULL)
        head = n;
    else
    {
        n->next = head;
        head->prev = n;
        head = n;
    }
}

void insertEnd()
{
    int x;
    printf("Enter value: ");
    scanf("%d", &x);
    struct node *n = createNode(x);
    if (head == NULL)
        head = n;
    else
    {
        struct node *t = head;
        while (t->next)
            t = t->next;
        t->next = n;
        n->prev = t;
    }
}

void display()
{
    struct node *t = head;
    if (!t)
    {
        printf("\nList Empty\n");
        return;
    }
    printf("\nList: ");
    while (t)
    {
        printf("%d <-> ", t->data);
        t = t->next;
    }
    printf("NULL\n");
}

void deleteFirst()
{
    if (!head)
        return;
    struct node *t = head;
    head = head->next;
    if (head)
        head->prev = NULL;
    free(t);
}

void deleteLast()
{
    if (!head)
        return;
    if (!head->next)
    {
        free(head);
        head = NULL;
        return;
    }
    struct node *t = head;
    while (t->next)
        t = t->next;
    t->prev->next = NULL;
    free(t);
}

void sortAsc()
{
    if (!head)
        return;
    for (struct node *i = head; i; i = i->next)
        for (struct node *j = i->next; j; j = j->next)
            if (i->data > j->data)
            {
                int t = i->data;
                i->data = j->data;
                j->data = t;
            }
}

void copyList()
{
    if (!head)
    {
        printf("List empty\n");
        return;
    }
    struct node *src = head, *copy = NULL, *last = NULL;
    while (src)
    {
        struct node *n = createNode(src->data);
        if (!copy)
        {
            copy = n;
            last = n;
        }
        else
        {
            last->next = n;
            n->prev = last;
            last = n;
        }
        src = src->next;
    }
    printf("\nCopied List: ");
    struct node *t = copy;
    while (t)
    {
        printf("%d <-> ", t->data);
        t = t->next;
    }
    printf("NULL\n");
}

void reverse()
{
    struct node *curr = head, *temp = NULL;
    while (curr)
    {
        temp = curr->prev;
        curr->prev = curr->next;
        curr->next = temp;
        curr = curr->prev;
    }
    if (temp)
        head = temp->prev;
}

void countNodes()
{
    int c = 0;
    struct node *t = head;
    while (t)
    {
        c++;
        t = t->next;
    }
    printf("\nCount = %d\n", c);
}

void deleteAll()
{
    struct node *t = head;
    while (t)
    {
        struct node *n = t;
        t = t->next;
        free(n);
    }
    head = NULL;
}

void maxNode()
{
    if (!head)
    {
        printf("\nList Empty\n");
        return;
    }
    int m = head->data;
    struct node *t = head->next;
    while (t)
    {
        if (t->data > m)
            m = t->data;
        t = t->next;
    }
    printf("\nMax = %d\n", m);
}

void removeDuplicates()
{
    if (!head)
        return;
    struct node *t = head;
    while (t && t->next)
    {
        if (t->data == t->next->data)
        {
            struct node *d = t->next;
            t->next = d->next;
            if (d->next)
                d->next->prev = t;
            free(d);
        }
        else
            t = t->next;
    }
}

void deleteAtPos()
{
    int pos;
    printf("Enter pos: ");
    scanf("%d", &pos);
    if (pos < 1 || !head)
        return;
    if (pos == 1)
    {
        deleteFirst();
        return;
    }
    struct node *t = head;
    int i = 1;
    while (t && i < pos)
    {
        t = t->next;
        i++;
    }
    if (!t)
        return;
    if (t->prev)
        t->prev->next = t->next;
    if (t->next)
        t->next->prev = t->prev;
    if (t == head)
        head = t->next;
    free(t);
}

int main()
{
    int ch;
    while (1)
    {
        printf("\n1.Insert Front\n2.Insert End\n3.Sort Asc\n4.Delete First\n5.Delete Last\n6.Copy List\n7.Reverse\n8.Display\n9.Count\n10.Delete All\n11.Max Node\n12.Remove Duplicates\n13.Delete at Position\n14.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            insertFront();
            break;
        case 2:
            insertEnd();
            break;
        case 3:
            sortAsc();
            break;
        case 4:
            deleteFirst();
            break;
        case 5:
            deleteLast();
            break;
        case 6:
            copyList();
            break;
        case 7:
            reverse();
            break;
        case 8:
            display();
            break;
        case 9:
            countNodes();
            break;
        case 10:
            deleteAll();
            break;
        case 11:
            maxNode();
            break;
        case 12:
            removeDuplicates();
            break;
        case 13:
            deleteAtPos();
            break;
        case 14:
            deleteAll();
            exit(0);
        default:
            printf("Invalid\n");
        }
    }
}
