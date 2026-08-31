/* Q2. Choose any TWO number concepts from the given list and implement them in C using a one-
dimensional array. Store n positive integers in the array, identify the numbers satisfying the
selected properties, and display the results.

Number Concepts: (Choose any two from below):

Magic Number, Strong Number, Perfect Number, Armstrong Number, Prime Number, Palindrome
Number, Neon Number, Harshad Number, Automorphic Number, Happy Number, Spy Number,
Sunny Number, Disarium Number, Buzz Number, Adam Number, Kaprekar Number. */

// I selected Prime Numbers & Buzz Numbers
#include <stdio.h>
int main() {
    int n, i, j;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int x[n];

    for(i=0; i<n; i++){
		printf("\nEnter Number %d: ", i+1);
		scanf("%d", &x[i]);
	}

// Prime Numbers
    printf("\nPrime Numbers: ");
    for (i = 0; i < n; i++) {
        int num = x[i];
        int isPrime = 1; // Assume it is prime
        
        if (num <= 1) {
            isPrime = 0; // 0 and 1 are not prime numbers
        }
		else {
            for (j = 2; j * j <= num; j++) {
                if (num % j == 0) {
                    isPrime = 0; // Found a divisor, so it's not prime
                    break;}
            }
        }

        if (isPrime == 1) {
            printf("%d ", x[i]);
        }
    }

// Buzz Number (Ends with 7 or is divisible by 7)
    printf("\nBuzz Numbers: ");
    for (i = 0; i < n; i++) {
        int num = x[i];
        
        if (num % 7 == 0 || num % 10 == 7) {
            printf("%d ", x[i]);
        }
    }
    printf("\n");

    return 0;
}

