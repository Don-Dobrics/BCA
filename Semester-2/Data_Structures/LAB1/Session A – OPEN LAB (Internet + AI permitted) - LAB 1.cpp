
#include <stdio.h>

#define MAX 5

void traverse(int *arr, int size)
{
    int i;

    if (size == 0)
    {
        printf("Array is empty.\n");
        return;
    }

    printf("Array elements: ");

    for (i = 0; i < size; i++)
        printf("%d ", *(arr + i));

    printf("\n");
}

void insert(int *arr, int *size, int pos, int value)
{
    int i;

    if (*size == MAX)
    {
        printf("Array is full. Cannot insert.\n");
        return;
    }

    if (pos < 1 || pos > *size + 1)
    {
        printf("Invalid position.\n");
        return;
    }

    for (i = *size; i >= pos; i--)
        *(arr + i) = *(arr + i - 1);

    *(arr + pos - 1) = value;
    (*size)++;

    printf("Element inserted successfully.\n");
}

void deleteElement(int *arr, int *size, int pos)
{
    int i;

    if (*size == 0)
    {
        printf("Array is empty. Cannot delete.\n");
        return;
    }

    if (pos < 1 || pos > *size)
    {
        printf("Invalid position.\n");
        return;
    }

    for (i = pos - 1; i < *size - 1; i++)
        *(arr + i) = *(arr + i + 1);

    (*size)--;

    printf("Element deleted successfully.\n");
}

void search(int *arr, int size, int value)
{
    int i;

    for (i = 0; i < size; i++)
    {
        if (*(arr + i) == value)
        {
            printf("Element found at position %d.\n", i + 1);
            return;
        }
    }

    printf("Element not found.\n");
}

int main()
{
    int arr[MAX];
    int size = 0;
    int choice, pos, value;

    while (1)
    {
        printf("\n--- ARRAY OPERATIONS ---\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Search\n");
        printf("4. Traverse\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) // Input validation to check if the input is an integer
        {
        printf("Invalid input.\n");
        return 1;
        }

        switch (choice)
        {
            case 1:
                printf("Enter position: ");
                scanf("%d", &pos);

                printf("Enter value: ");
                scanf("%d", &value);

                insert(arr, &size, pos, value);
                break;

            case 2:
                printf("Enter position: ");
                scanf("%d", &pos);

                deleteElement(arr, &size, pos);
                break;

            case 3:
                printf("Enter value to search: ");
                scanf("%d", &value);

                search(arr, size, value);
                break;

            case 4:
                traverse(arr, size);
                break;

            case 5:
                return 0;

            default:
                printf("Invalid choice.\n");
        }
    }
}
