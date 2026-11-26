#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *arr;
    int n = 0, capacity = 5;
    int choice, pos, value, i, found;
    int *temp;

    arr = (int *)malloc(capacity * sizeof(int));
    if (arr == NULL)
    {
        printf("Memory allocation failed!");
        return 0;
    }

    do {
        printf("\n----Array Operations----\n");
        printf("1. Insert\n2. Delete\n3. Search\n4. Traverse\n5. Exit\nEnter your choice: ");

        if (scanf("%d", &choice) != 1) { printf("Invalid input.\n"); free(arr); return 1; }

        switch (choice) {
            case 1:
                printf("Enter position: "); scanf("%d", &pos);
                printf("Enter value: ");    scanf("%d", &value);
                if (pos < 1 || pos > n + 1) { printf("Invalid position.\n"); break; }
                if (n == capacity) {
                    temp = (int *)realloc(arr, capacity * 2 * sizeof(int));
                    if (temp == NULL) { printf("Memory reallocation failed!\n"); break; }
                    arr = temp;
                    capacity *= 2;
                    printf("Array capacity increased to %d.\n", capacity);
                }
                for (i = n; i >= pos; i--)
                    *(arr + i) = *(arr + i - 1);
                *(arr + pos - 1) = value;
                n++;
                printf("Element inserted successfully.\n");
                break;

            case 2:
                if (n == 0) { printf("Array is empty. Cannot delete.\n"); break; }
                printf("Enter position: "); scanf("%d", &pos);
                if (pos < 1 || pos > n) { printf("Invalid position.\n"); break; }
                for (i = pos - 1; i < n - 1; i++)
                    *(arr + i) = *(arr + i + 1);
                n--;
                printf("Element deleted successfully.\n");
                break;

            case 3:
                printf("Enter value to search: "); scanf("%d", &value);
                found = 0;
                for (i = 0; i < n; i++)
                    if (*(arr + i) == value) {
                        printf("Element found at position %d.\n", i + 1);
                        found = 1;
                        break;
                    }
                if (!found) printf("Element not found.\n");
                break;

            case 4:
                if (n == 0) { printf("Array is empty.\n"); break; }
                printf("Array elements: ");
                for (i = 0; i < n; i++)
                    printf("%d ", *(arr + i));
                printf("\n");
                break;

            case 5:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 5);

    free(arr);
    return 0;
}