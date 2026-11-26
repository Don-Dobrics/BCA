#include <stdio.h>
#include <string.h>
#define SIZE 100

char stack[SIZE];
int top = -1;

void push(char ch)
{
    if (top == SIZE - 1)
        printf("Stack Overflow!\n");
    else
        stack[++top] = ch;
}

char pop()
{
    if (top == -1)
    {
        printf("Stack Underflow!\n");
        return '\0';
    }
    return stack[top--];
}

int main()
{
    char str[SIZE], rev[SIZE];
    int i;

    printf("Enter a string: ");
    scanf("%99s", str);

    for (i = 0; i < strlen(str); i++)
        push(str[i]);

    for (i = 0; i < strlen(str); i++)
        rev[i] = pop();

    rev[i] = '\0';

    printf("Reversed string: %s\n", rev);

    return 0;
}