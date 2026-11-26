#include <stdio.h>
#define SIZE 5 // Macro defining the maximum size of the Array stack

struct Stack
{
    int items[SIZE];
    int top;
};

void push(struct Stack *s, int value)
{
    if (s->top == SIZE - 1)
        printf("Stack Overflow!\n");
    else
    {
        s->top++;
        s->items[s->top] = value;
        printf("%d pushed successfully\n", value);
    }
}

void pop(struct Stack *s)
{
    if (s->top == -1)
        printf("Stack Underflow!\n");
    else
    {
        printf("%d popped\n", s->items[s->top]);
        s->top--;
    }
}

void peek(struct Stack *s)
{
    if (s->top == -1)
        printf("Stack is empty!\n");
    else
        printf("Top element: %d\n", s->items[s->top]);
}

void display(struct Stack *s)
{
    int i;

    if (s->top == -1)
        printf("Stack is empty!\n");
    else
    {
        printf("Stack elements (Top to Bottom):\n");
        for (i = s->top; i >= 0; i--)
            printf("%d\n", s->items[i]);
    }
}

int main()
{
    struct Stack s;
    int choice, value;

    s.top = -1;

    do
    {
        printf("\n--- STACK MENU ---\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                push(&s, value);
                break;

            case 2:
                pop(&s);
                break;

            case 3:
                peek(&s);
                break;

            case 4:
                display(&s);
                break;

            case 5:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice!\n");
        }
    } while (choice != 5);

    return 0;
}
