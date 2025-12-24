/*
37. Valid Parenthesis Problem 
Chef has a string which contains only the characters '{', '}', '[', ']', '(' and ')'.  
Now Chef wants to know if the given string is balanced or not.  
If is balanced then print 1, otherwise print 0.  
A balanced parenthesis string is defined as follows: 
• The empty string is balanced 
• If P is balanced then (P), {P}, [P] is also balanced 
• if P and Q are balanced PQ is also balanced 
• "([])", "({})[()]" are balanced parenthesis strings  
• "([{]})", "())" are not balanced. 
*/

#include <stdio.h>
#include <string.h>
#define SIZE 100

char Stack[SIZE];
int TOP;

void push(char ch) {
    if (TOP >= SIZE-1) {
       printf("\nSTACK OVERFLOW.");
       return;
    }
    Stack[++TOP] = ch;
}

char pop() {
    if (TOP < 0) {
        printf("\nSTACK UNDERFLOW.");
        return '\0';
    }
    return Stack[TOP--];
}

char TOP_Stack() {
    if (TOP >= 0)
        return Stack[TOP];
    else
        return '\0';
}

int isChecking(char left, char right) {
    return (left == '(' && right == ')') ||
           (left == '{' && right == '}') ||
           (left == '[' && right == ']');
}

int isBalanced( char Str[] ) {
    TOP = -1;
    for (int i = 0; Str[i] != '\0'; i++) {
        char ch = Str[i];
        if (ch == '(' || ch == '{' || ch == '[') {
            push(ch);
        } 
        else if (ch == ')' || ch == '}' || ch == ']') {
            char TopChar = pop();
            if (!isChecking(TopChar, ch)) {
                return 0;
            }
        }
    }
    return (TOP == -1);
}

int main() {
    int count;
    printf("Enter Count To Checking : ");
    scanf("%d", &count);
    char String[100];

    for (int i = 0; i < count; i++) {
        printf("Enter String (FOR Bracket): ");
        scanf("%s", String);
        if (isBalanced(String)) {
            printf("1\n");  
        }
        else {
            printf("0\n");  
        }
    }
}

/*
#include <stdio.h>
#include <string.h>

int isBalanced(char str[]) {
    char stack[100];
    int top = -1;

    for (int i = 0; str[i] != '\0'; i++) {
        char ch = str[i];

        if (ch == '(' || ch == '{' || ch == '[') {
            stack[++top] = ch;
        }
        else if (ch == ')' || ch == '}' || ch == ']') {
            if (top == -1) 
                return 0; 

            if ( (ch == ')' && stack[top] != '(') || (ch == '}' && stack[top] != '{') || (ch == ']' && stack[top] != '[') )
                return 0;
            top--;
        }
    }

    return (top == -1);
}

int main() {
    int T;
    char input[100];

    scanf("%d", &T);
    while (T--) {
        scanf("%s", input);
        printf("%d\n", isBalanced(input));
    }
}

*/