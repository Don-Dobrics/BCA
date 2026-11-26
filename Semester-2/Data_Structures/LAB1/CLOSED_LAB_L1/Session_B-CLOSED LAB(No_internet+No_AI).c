#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *arr, *tmp, *s, *e;
    int n = 0, capacity = 2;
    int choice, pos, value, t;

    arr = (int *)malloc(capacity * sizeof(int));
    if (arr == NULL) { printf("Memory allocation failed!\n"); return 1; }

    do {
        printf("\n----Array Operations----\n");
        printf("1. Insert\n2. Delete\n3. Reverse\n4. Display\n5. Exit\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) { printf("Invalid input.\n"); free(arr); return 1; }

        switch (choice) {
            case 1:
                printf("Enter position: "); scanf("%d", &pos);
                printf("Enter value: ");    scanf("%d", &value);
                if (pos < 1 || pos > n + 1) { printf("Invalid position.\n"); break; }
                if (n == capacity) {
                    tmp = (int *)realloc(arr, capacity * 2 * sizeof(int));
                    if (tmp == NULL) { printf("Memory reallocation failed!\n"); break; }
                    arr = tmp;
                    capacity *= 2;
                    printf("Capacity doubled to %d.\n", capacity);
                }
                for (s = arr + n; s > arr + pos - 1; s--)
                    *s = *(s - 1);
                *(arr + pos - 1) = value;
                n++;
                printf("Element inserted.\n");
                break;

            case 2:
                if (n == 0) { printf("Array is empty.\n"); break; }
                printf("Enter position: "); scanf("%d", &pos);
                if (pos < 1 || pos > n) { printf("Invalid position.\n"); break; }
                for (s = arr + pos - 1; s < arr + n - 1; s++)
                    *s = *(s + 1);
                n--;
                printf("Element deleted.\n");
                break;

            case 3:
                if (n == 0) { printf("Array is empty.\n"); break; }
                for (s = arr, e = arr + n - 1; s < e; s++, e--) {
                    t = *s; *s = *e; *e = t;
                }
                printf("Array reversed.\n");
                break;

            case 4:
                if (n == 0) { printf("Array is empty.\n"); break; }
                printf("Array (size %d, capacity %d): ", n, capacity);
                for (s = arr; s < arr + n; s++)
                    printf("%d ", *s);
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