// LAB 03 – Sparse Matrix and Palindrome Checking
#include <stdio.h>
#include <string.h>

#define MAX 20 //Macros

// Convert matrix to triplet form
void sparseMatrix()
{
    int a[MAX][MAX], triplet[MAX * MAX][3];
    int rows, cols, k = 1;

    printf("\nEnter rows and columns: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter matrix elements:\n");

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            scanf("%d", &a[i][j]);

            if (a[i][j] != 0)
            {
                triplet[k][0] = i;
                triplet[k][1] = j;
                triplet[k][2] = a[i][j];
                k++;
            }
        }
    }

    // First row stores matrix information
    triplet[0][0] = rows;
    triplet[0][1] = cols;
    triplet[0][2] = k - 1;

    printf("\nTriplet Representation:\n");
    printf("Row\tColumn\tValue\n");

    for (int i = 0; i < k; i++)
    {
        printf("%d\t%d\t%d\n",
               triplet[i][0],
               triplet[i][1],
               triplet[i][2]);
    }
}

// Check string palindrome using two pointers
void stringPalindrome()
{
    char str[MAX];
    int left = 0, right;

    printf("\nEnter a string: ");
    scanf("%19s", str);

    right = strlen(str) - 1;

    while (left < right)
    {
        if (str[left] != str[right])
        {
            printf("String is NOT a palindrome.\n");
            return;
        }

        left++;
        right--;
    }

    printf("String is a palindrome.\n");
}

// Check integer array palindrome using two pointers
void arrayPalindrome()
{
    int a[MAX], n;
    int left = 0, right;

    printf("\nEnter array size: ");
    scanf("%d", &n);

    if (n < 1 || n > MAX)
    {
        printf("Invalid array size.\n");
        return;
    }

    printf("Enter array elements:\n");

    for (int i = 0; i < n; i++)
        scanf("%d", &a[i]);

    right = n - 1;

    while (left < right)
    {
        if (a[left] != a[right])
        {
            printf("Array is NOT a palindrome.\n");
            return;
        }

        left++;
        right--;
    }

    printf("Array is a palindrome.\n");
}

int main()
{
    printf("1. Sparse Matrix to Triplet Form\n");
    sparseMatrix();

    printf("\n2. String Palindrome\n");
    stringPalindrome();

    printf("\n3. Integer Array Palindrome\n");
    arrayPalindrome();

    return 0;
}
