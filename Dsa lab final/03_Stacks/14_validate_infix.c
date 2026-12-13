// 14. Write a C program to validate an infix expression.
#include <stdio.h>
#include <ctype.h>

int main() {
    char expression[100], ch;
    int open = 0, i, valid = 1, needOperand = 1;

    printf("Enter infix expression: ");
    scanf("%99s", expression);

    for (i = 0; expression[i] != '\0' && valid; i++) {
        ch = expression[i];
        if (isalnum((unsigned char)ch)) {
            if (!needOperand) valid = 0;
            needOperand = 0;
        } else if (ch == '(') {
            if (!needOperand) valid = 0;
            open++;
        } else if (ch == ')') {
            if (needOperand || open == 0) valid = 0;
            else open--;
        } else if (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '^') {
            if (needOperand) valid = 0;
            needOperand = 1;
        } else
            valid = 0;
    }
    if (needOperand || open != 0) valid = 0;
    if (valid)
        printf("Valid infix expression\n");
    else
        printf("Invalid infix expression\n");
    return 0;
}
