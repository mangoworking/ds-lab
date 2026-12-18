// Infix to postfix
#include <stdio.h>
#include <ctype.h>

int priority(char op) {
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;
}

int main(void) {
    printf("Infix to postfix\n");
    char expression[200], stack[200];
    int top = -1;

    printf("Infix: ");
    if (scanf(" %199[^\n]", expression) != 1) return 1;
    printf("Postfix: ");

    for (int i = 0; expression[i] != '\0'; i++) {
        unsigned char c = expression[i];
        if (isspace(c)) continue;

        if (isalnum(c)) {
            printf("%c", c);
        } else if (c == '(') {
            stack[++top] = c;
        } else if (c == ')') {
            while (top >= 0 && stack[top] != '(')
                printf("%c", stack[top--]);
            if (top < 0) return 1;
            top--;  // Remove the matching '('.
        } else {
            if (priority(c) == 0) return 1;
            // Finish earlier operators with equal or higher priority.
            while (top >= 0 && priority(stack[top]) >= priority(c))
                printf("%c", stack[top--]);
            stack[++top] = c;
        }
    }
    while (top >= 0) {
        if (stack[top] == '(') return 1;
        printf("%c", stack[top--]);
    }
    printf("\n");
    return 0;
}
