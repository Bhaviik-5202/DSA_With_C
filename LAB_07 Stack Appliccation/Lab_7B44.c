/*
44. Write a program for evaluation of prefix Expression using Stack. 
*/

#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <math.h>

#define SIZE 100
int Stack[SIZE];
int TOP = -1;

void push(int x) {
    Stack[++TOP] = x;
}

int pop() {
    return Stack[TOP--];
}

int operation(int op1, int op2, char operator) {
    switch (operator) {
        case '+': return op1 + op2;
        case '-': return op1 - op2;
        case '*': return op1 * op2;
        case '/': return op1 / op2;
        case '^': return (int)pow(op1, op2);
    }
    return 0;
}

int Evaluate_Prefix(char PREFIX[]) {
    int len = strlen(PREFIX);
    for (int i = len - 1; i >= 0; i--) {
        char ch = PREFIX[i];
        if (isdigit(ch)) {
            push(ch - '0');
        } else {
            int op1 = pop();
            int op2 = pop();
            int x = operation(op1, op2, ch);
            push(x);
        }
    }
    return pop();
}

void main() {
    char PREFIX[100];
    printf("Enter Prefix Expression: ");
    scanf("%s", PREFIX);
    int Ans = Evaluate_Prefix(PREFIX);
    printf("Your Ans: %d\n", Ans);
}
