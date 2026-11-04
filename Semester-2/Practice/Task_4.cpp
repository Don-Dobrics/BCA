#include <stdio.h>

int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int n = 5;
    int pos = 1;
    int i;

    // Shift elements left to overwrite the target element with index 1 (20)
    for (i = pos; i < n - 1; i++)
    {
        a[i] = a[i + 1];
    }

    n--; // Fix: Decreases the logical size of the array

    // Print only the remaining logical elements
    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
