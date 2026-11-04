#include <stdio.h>
#include <stdlib.h>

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

void insert(int **arr, int *size, int *capacity, int pos, int value)
{
    int i;
    int newCapacity;
    int *temp;

    if (pos < 1 || pos > *size + 1)
    {
        printf("Invalid position.\n");
        return;
    }

    if (*size == *capacity)
    {
        if (*capacity == 0)
            newCapacity = 2;
        else
            newCapacity = (*capacity) * 2;

        temp = realloc(*arr, (size_t)newCapacity * sizeof(int));

        if (temp == NULL)
        {
            printf("Memory allocation failed.\n");
            return;
        }

        *arr = temp;
        *capacity = newCapacity;

        printf("Array capacity increased to %d.\n", *capacity);
    }

    for (i = *size; i >= pos; i--)
        *(*arr + i) = *(*arr + i - 1);

    *(*arr + pos - 1) = value;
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

int readInteger(const char *message, int *number)
{
    int ch;

    printf("%s", message);

    if (scanf("%d", number) != 1)
    {
        printf("Invalid input. Please enter a number.\n");

        while ((ch = getchar()) != '\n' && ch != EOF);

        return 0;
    }

    return 1;
}

int main()
{
    int *arr = NULL;
    int size = 0;
    int capacity = 0;
    int choice, pos, value;

    while (1)
    {
        printf("\n--- DYNAMIC ARRAY OPERATIONS ---\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Search\n");
        printf("4. Traverse\n");
        printf("5. Exit\n");

        if (!readInteger("Enter your choice: ", &choice))
        {
            if (feof(stdin))
                break;

            continue;
        }

        switch (choice)
        {
            case 1:
                if (!readInteger("Enter position: ", &pos))
                    break;

                if (!readInteger("Enter value: ", &value))
                    break;

                insert(&arr, &size, &capacity, pos, value);
                break;

            case 2:
                if (!readInteger("Enter position: ", &pos))
                    break;

                deleteElement(arr, &size, pos);
                break;

            case 3:
                if (!readInteger("Enter value to search: ", &value))
                    break;

                search(arr, size, value);
                break;

            case 4:
                traverse(arr, size);
                break;

            case 5:
                free(arr);
                printf("Memory released. Exiting program.\n");
                return 0;

            default:
                printf("Invalid choice.\n");
        }
    }

    free(arr);
    return 0;
}