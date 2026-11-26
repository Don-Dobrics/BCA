
#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *top = NULL;

void push(int value)
{
    struct Node *newNode = malloc(sizeof(struct Node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    newNode->data = value;
    newNode->next = top;
    top = newNode;

    printf("%d pushed successfully\n", value);
}

void pop()
{
    if (top == NULL)
        printf("Stack Underflow!\n");
    else
    {
        struct Node *temp = top;
        printf("%d popped\n", top->data);
        top = top->next;
        free(temp);
    }
}

void peek()
{
    if (top == NULL)
        printf("Stack is empty!\n");
    else
        printf("Top element: %d\n", top->data);
}

void display()
{
    struct Node *temp = top;

    if (temp == NULL)
        printf("Stack is empty!\n");
    else
    {
        printf("Stack elements (Top to Bottom):\n");

        while (temp != NULL)
        {
            printf("%d\n", temp->data);
            temp = temp->next;
        }
    }
}

// Clear remaining input
void clearInput()
{
    int ch;

    while ((ch = getchar()) != '\n' && ch != EOF);
}

// Read and validate integer input
int getInteger()
{
    int value;
    char extra;

    while (1)
    {
        if (scanf("%d%c", &value, &extra) == 2 &&
            (extra == '\n' || extra == ' ' || extra == '\t'))
        {
            if (extra == '\n')
                return value;

            // Check for additional characters
            clearInput();
            return value;
        }

        printf("Invalid input! Enter an integer: ");
        clearInput();
    }
}

int main()
{
    int choice, value;

    do
    {
        printf("\n--- STACK MENU ---\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter choice: ");

        choice = getInteger();

        switch (choice)
        {
            case 1:
                printf("Enter value: ");
                value = getInteger();
                push(value);
                break;

            case 2:
                pop();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice! Enter 1-5.\n");
        }

    } while (choice != 5);

    // Free remaining allocated memory
    while (top != NULL)
    {
        struct Node *temp = top;
        top = top->next;
        free(temp);
    }

    return 0;
}
