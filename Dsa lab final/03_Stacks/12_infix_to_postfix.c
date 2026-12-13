// 12. Write a C program to convert an infix expression into postfix form.
#include <stdio.h>
#include <ctype.h>

char stack[100];
int top = -1;

int precedence(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

int main() {
    char infix[100], postfix[100], ch;
    int i, j = 0;

    printf("Enter infix expression: ");
    scanf("%99s", infix);

    for (i = 0; infix[i] != '\0'; i++) {
        ch = infix[i];
        if (isalnum((unsigned char)ch))
            postfix[j++] = ch;
        else if (ch == '(')
            stack[++top] = ch;
        else if (ch == ')') {
            while (top != -1 && stack[top] != '(')
                postfix[j++] = stack[top--];
            if (top != -1) top--;
        } else {
            while (top != -1 && stack[top] != '(' &&
                   precedence(stack[top]) >= precedence(ch))
                postfix[j++] = stack[top--];
            stack[++top] = ch;
        }
    }
    while (top != -1)
        postfix[j++] = stack[top--];
    postfix[j] = '\0';
    printf("Postfix expression: %s\n", postfix);
    return 0;
}
