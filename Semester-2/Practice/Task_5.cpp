#include <stdio.h>

int main()
{
    int a[5] = {12, 45, 23, 67, 89};
    int key = 67;
    int i;
    int found = 0; // 0 means not found, 1 means found

    for (i = 0; i < 5; i++)
    {
        if (a[i] == key)
        {
            printf("Element found at index %d\n", i);
            found = 1; // Marks that we found it
            break;     // Stop searching early
        }
    }

    // Check the flag ONLY after the loop finishes scanning everything
    if (found == 0)
    {
        printf("Element not found\n");
    }

    return 0;
}
