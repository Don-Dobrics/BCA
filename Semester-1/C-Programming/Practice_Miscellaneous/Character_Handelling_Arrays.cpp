#include <stdio.h>

int main() {
    char x[5][20];
    int num;

    // Type-1: Using %s - READ
    printf("Input 5 string characters (using %%s - READ): \n");
    for(num = 0; num <= 4; num++) {
        scanf("%s", x[num]);
    }

    // Type-1: Using %s - WRITE
    printf("\nUsing %%s - WRITE: ");
    for(num = 0; num <= 4; num++) {
        printf("%s\t", x[num]);
    }
    printf("\n");

    // Clear the leftover newline from Type-1 before using fgets
    getchar(); 

    // Type-2: Using fgets() - READ
    printf("\nUsing fgets() - READ (Input 5 strings):\n");
    for(num = 0; num <= 4; num++) {
        fgets(x[num], sizeof(x[num]), stdin);
    }

    // Type-2: Using fgets() - WRITE
    printf("\nUsing fgets() - WRITE: \n");
    for(num = 0; num <= 4; num++) {
        printf("%s", x[num]); // fgets already includes a newline
    }

    // Type-3: Using scanf %[^\n] - READ
    printf("\nUsing Scanset %%[^\\n] - READ (Enter 5 lines):\n");
    for(num = 0; num < 5; num++) {     
        // The leading space here skips any lingering newlines from Type-2
        scanf(" %[^\n]", x[num]); 
    }  

    // Type-3: Using printf - WRITE
    printf("\nUsing Scanset %%[^\\n] - WRITE: \n");
    for(num = 0; num < 5; num++) {     
        printf("%s\n", x[num]); // format specifier %s is used as "%[^\n]" is not valid for print_f fuction

    return 0;
}
