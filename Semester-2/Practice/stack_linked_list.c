//Stack_Link_List_Theory
#include <stdio.h>
#include <stdlib.h>

// Step 1: Define the Node
struct node
{
    int data;
    struct node *next;
};

// Step 2: Declare TOP pointer
struct node *top = NULL;

// Step 3: PUSH operation
void push(int value)
{
    struct node *newNode;

    // Create a new node
    newNode = (struct node *)malloc(sizeof(struct node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    // Store the value
    newNode->data = value;

    // Connect new node to existing stack
    newNode->next = top;

    // Update TOP
    top = newNode;

    printf("%d inserted into stack\n", value);
}

// Step 4: POP operation
void pop()
{
    struct node *temp;

    if (top == NULL)
    {
        printf("Stack Underflow!\n");
        return;
    }

    temp = top;

    printf("Deleted element: %d\n", top->data);

    top = top->next;

    free(temp);
}

// Step 5: PEEK operation
void peek()
{
    if (top == NULL)
    {
        printf("Stack is Empty!\n");
    }
    else
    {
        printf("Top element is: %d\n", top->data);
    }
}

// Step 6: DISPLAY operation
void display()
{
    struct node *temp;

    if (top == NULL)
    {
        printf("Stack is Empty!\n");
        return;
    }

    temp = top;

    printf("Stack elements (TOP to BOTTOM): ");

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

// Step 7: Main function
int main()
{
    int choice, value;

    while (1)
    {
        printf("\n===== STACK ADT USING LINKED LIST =====\n");
        printf("1. PUSH\n");
        printf("2. POP\n");
        printf("3. PEEK\n");
        printf("4. DISPLAY\n");
        printf("5. EXIT\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter the value: ");
                scanf("%d", &value);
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
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }
}
