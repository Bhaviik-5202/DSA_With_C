/*
42. Write a program to convert infix notation to prefix notation using stack.
*/
#include <stdio.h>
#include <string.h>
#define SIZE 100

int TOP = -1;
char Stack[SIZE];
char Polish[SIZE];
char Infix[SIZE];
int RANK = 0;
int i = 0, j = 0;

int FTable(char ch)
{
    if (ch == '+' || ch == '-')
        return 2;
    else if (ch == '*' || ch == '/')
        return 4;
    else if (ch == '^')
        return 5;
    else if (ch == '(')
        return 9;
    else if (ch == ')')
        return 0;
    else
        return 7;
}

int GTable(char ch)
{
    if (ch == '+' || ch == '-')
        return 1;
    else if (ch == '*' || ch == '/')
        return 3;
    else if (ch == '^')
        return 6;
    else if (ch == '(')
        return 0;
    else
        return 8;
}

int RTable(char ch)
{
    if (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '^')
        return -1;
    else
        return 1;
}

void push(char ch)
{
    Stack[++TOP] = ch;
}

char pop()
{
    return Stack[TOP--];
}

char TOP_Stack()
{
    return (TOP >= 0) ? Stack[TOP] : '\0';
}

void initialize()
{
    TOP = -1;
    push('(');
    RANK = 0;

    printf("ENTER INFIX STRING : ");
    scanf("%s", Infix);

    printf("Your Original String : %s\n", Infix);
}

void reverseString()
{
    int length = strlen(Infix);
    for (int i = 0; i < length / 2; i++)
    {
        char TEMP = Infix[i];
        Infix[i] = Infix[length - i - 1];
        Infix[length - i - 1] = TEMP;
    }
    for (int i = 0; i < length; i++)
    {
        if (Infix[i] == '(')
            Infix[i] = ')';
        else if (Infix[i] == ')')
            Infix[i] = '(';
    }
    printf("Reverse String : %s\n", Infix);
}

void convertToPrefix()
{
    initialize();
    reverseString();
    strcat(Infix, ")");
    int i = 0;
    char NEXT = Infix[i];

    while (NEXT != '\0')
    {
        while (GTable(TOP_Stack()) > FTable(NEXT))
        {
            char Temp = pop();
            Polish[j++] = Temp;
            Polish[j] = '\0';
            RANK += RTable(Temp);

            if (RANK < 1)
            {
                printf("\nInvalid String.");
                return;
            }
        }
        if (GTable(TOP_Stack()) != FTable(NEXT))
            push(NEXT);
        else
            pop();
        i++;
        NEXT = Infix[i];
    }

    if (RANK != 1)
    {
        printf("\nInvalid String");
    }
    else
    {
        int len = strlen(Polish);
        for (int i = 0; i < len / 2; i++)
        {
            char temp = Polish[i];
            Polish[i] = Polish[len - i - 1];
            Polish[len - i - 1] = temp;
        }
        printf("\nPREFIX Expression : %s\n", Polish);
    }
}

int main()
{
    convertToPrefix();
    return 0;
}
