#include <stdio.h>

int main()
{
    int a[10] = {10, 20, 30, 40, 50};
    int n = 5;
    int pos = 2;
    int value = 25;
    int i;

    // Shift elements from right to left starting from the end
    for (i = n; i > pos; i--)
    {
        a[i] = a[i - 1];
    }

    // Inserting the new value at index 2
    a[pos] = value;
    n++; // Increases the active count

    // Prints the corrected array
    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
