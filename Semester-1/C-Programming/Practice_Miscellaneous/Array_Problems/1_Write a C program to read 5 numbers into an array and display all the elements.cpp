// Task 1: Write a C program to read 5 numbers into an array and display all the elements
#include <stdio.h>
int main() {
    int x[5], i;

    for (i = 0; i < 5; i++) {
        printf("Enter number %d: ", i + 1);
        scanf("%d", &x[i]);
    }

    printf("\nArray elements are: ");

    for (i = 0; i < 5; i++) {
        printf("%d ", x[i]);
    }

    return 0;
}
