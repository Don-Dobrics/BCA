/* Q1. Write a C program using a one-dimensional array to store n positive integers. Process each
element of the array by repeatedly calculating the sum of its digits until a single-digit value is
obtained. If the final single digit is 1, classify the element as a Magic Number; otherwise, classify it
as a Non-Magic Number */
#include <stdio.h>
int main(){
    int n, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int x[n];

    for(i=0; i<n; i++){
		printf("\nEnter Number %d: ", i+1);
		scanf("%d", &x[i]);
    }
printf("\n-----------------------------");
//  :(
    int magicCount = 0;
    int nonMagicCount = 0;

    // Magic Numbers
    printf("\nMagic Numbers: ");
    for (i = 0; i < n; i++){
        int num = x[i];
        while (num >= 10) {
            int sum = 0;
            int temp = num;
            while (temp > 0) {
                sum += temp % 10;
                temp /= 10;
            }
            num = sum;
        }
        if (num == 1) {
            printf("%d ", x[i]);
            magicCount++;
        }
    }

    // Non-Magic Numbers 
    printf("\nNon-Magic Numbers: ");
    for (i = 0; i < n; i++) {
        int num = x[i];
        while (num >= 10) {
            int sum = 0;
            int temp = num;
            while (temp > 0) {
                sum += temp % 10;
                temp /= 10;
            }
            num = sum;
        }
        if (num != 1) {
            printf("%d ", x[i]);
            nonMagicCount++;
        }
    }

    // Displaying final countings of both
    printf("\n----------------------------------");
    printf("\n\nNumber of Magic Numbers: %d", magicCount);
    printf("\nNumber of Non-Magic Numbers: %d\n", nonMagicCount);

    return 0;
}

