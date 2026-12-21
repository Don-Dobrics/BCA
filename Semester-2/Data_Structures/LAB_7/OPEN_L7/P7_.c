#include <stdio.h>
#include <ctype.h>
#include <string.h>
#define MAX 100

char stack[MAX];
int top = -1;

void push(char c) {
    stack[++top] = c;
}

char pop() {
    return stack[top--];
}

int precedence(char op) {
    if (op == '^') return 3;
    if (op == '*' || op == '/') return 2;
    if (op == '+' || op == '-') return 1;
    return 0;                       /* '(' */
}

/* returns 1 on success, 0 if the expression is invalid */
int convert(char infix[], char postfix[]) {
    int i, j = 0;
    int needOperand = 1;            /* what must come next */
    top = -1;

    for (i = 0; infix[i] != '\0'; i++) {
        char c = infix[i];

        if (isspace((unsigned char)c)) continue;

        if (isalnum((unsigned char)c)) {
            if (!needOperand) return 0;
            postfix[j++] = c;
            needOperand = 0;
        } else if (c == '(') {
            if (!needOperand) return 0;
            push(c);
        } else if (c == ')') {
            if (needOperand) return 0;
            while (top != -1 && stack[top] != '(')
                postfix[j++] = pop();
            if (top == -1) return 0;    // no matching '('
            pop();
        } else if (precedence(c) > 0) {
            if (needOperand) return 0;
            /* ^ is right associative, so equal ^ is not popped */
            while (top != -1 && (precedence(stack[top]) > precedence(c) ||
                   (precedence(stack[top]) == precedence(c) && c != '^')))
                postfix[j++] = pop();
            push(c);
            needOperand = 1;
        } else {
            return 0;                   // unknown character
        }
    }

    if (needOperand) return 0;
    while (top != -1) {
        if (stack[top] == '(') return 0;
        postfix[j++] = pop();
    }
    postfix[j] = '\0';
    return 1;
}

int main() {
    char infix[MAX], postfix[MAX];

    printf("Enter infix expression: ");
    if (fgets(infix, MAX, stdin) == NULL) return 1;
    infix[strcspn(infix, "\n")] = '\0';

    if (convert(infix, postfix))
        printf("Postfix expression: %s\n", postfix);
    else
        printf("Invalid expression\n");

    return 0;
}
