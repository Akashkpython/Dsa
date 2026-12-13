// 13. Write a C program to evaluate a postfix expression.
#include <stdio.h>
#include <ctype.h>

int stack[100], top = -1;

int main() {
    char postfix[100];
    int i, a, b;

    printf("Enter postfix expression with single digit operands: ");
    scanf("%99s", postfix);

    for (i = 0; postfix[i] != '\0'; i++) {
        if (isdigit((unsigned char)postfix[i]))
            stack[++top] = postfix[i] - '0';
        else {
            b = stack[top--];
            a = stack[top--];
            switch (postfix[i]) {
                case '+': stack[++top] = a + b; break;
                case '-': stack[++top] = a - b; break;
                case '*': stack[++top] = a * b; break;
                case '/': stack[++top] = a / b; break;
            }
        }
    }
    printf("Result = %d\n", stack[top]);
    return 0;
}
