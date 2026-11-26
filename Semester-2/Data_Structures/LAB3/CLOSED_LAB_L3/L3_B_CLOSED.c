#include <stdio.h>
#include <string.h>
#include <ctype.h>
#define MAX 50

/* One non-zero entry of the matrix: its row, its column, and its value */
typedef struct { int r, c, v; } T;

/* Throw away leftover typed input after a mistake */
void flush(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
}

void transpose(void) {
    T a[MAX], b[MAX];                 /* a = original, b = transpose */
    int n;                            /* number of non-zero terms */
    int cnt[MAX] = {0};               /* cnt[k] = how many terms are in column k */
    int pos[MAX];                     /* pos[k] = where column k starts in b */

    /* Step 1: read the size of the matrix */
    printf("\nEnter Rows, Columns and Terms (NON-ZERO): ");
    if (scanf("%d %d %d", &a[0].r, &a[0].c, &n) != 3 ||
        a[0].r < 1 || a[0].c < 1 || a[0].c > MAX || n < 0 || n >= MAX) {
        printf("Invalid size (max %d cols, %d terms)\n", MAX, MAX - 1);
        flush();
        return;
    }
    a[0].v = n;                       /* slot 0 holds the matrix size info */

    /* Step 2: read each non-zero term, counting rows and columns from 0 */
    printf("Now enter each non-zero term as: row column value\n");
    for (int i = 1; i <= n; i++) {
        printf("Term %d: ", i);
        if (scanf("%d %d %d", &a[i].r, &a[i].c, &a[i].v) != 3 ||
            a[i].r < 0 || a[i].r >= a[0].r || a[i].c < 0 || a[i].c >= a[0].c) {
            printf("Invalid term (row must be 0 to %d, column must be 0 to %d)\n",
                   a[0].r - 1, a[0].c - 1);
            flush();
            return;
        }
        cnt[a[i].c]++;                /* count terms in each column */
    }

    /* Step 3: work out where each column's terms start in the answer */
    pos[0] = 1;                       /* slot 0 of b is reserved for the size info */
    for (int i = 1; i < a[0].c; i++)
        pos[i] = pos[i - 1] + cnt[i - 1];

    /* Step 4: copy each term into place, swapping its row and column */
    for (int i = 1; i <= n; i++) {
        T *t = &b[pos[a[i].c]++];
        t->r = a[i].c;
        t->c = a[i].r;
        t->v = a[i].v;
    }

    /* Step 5: show the result */
    printf("\nTranspose in triplet form:\n");
    printf("Row\tCol\tValue\n");
    printf("%d\t%d\t%d\t(size: rows, columns, terms)\n", a[0].c, a[0].r, n);
    for (int i = 1; i <= n; i++)
        printf("%d\t%d\t%d\n", b[i].r, b[i].c, b[i].v);
}

void palindrome(void) {
    char s[100];

    printf("\nEnter a word (no spaces): ");
    scanf("%99s", s);

    int i = 0;                        /* pointer at the start */
    int j = strlen(s) - 1;            /* pointer at the end */

    /* Move both pointers towards the middle while letters match (ignoring case) */
    while (i < j && tolower((unsigned char)s[i]) == tolower((unsigned char)s[j])) {
        i++;
        j--;
    }

    if (i < j)
        printf("\"%s\" is NOT a palindrome\n", s);
    else
        printf("\"%s\" is a palindrome\n", s);
}

int main(void) {
    int ch = 0;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Sparse matrix transpose\n");
        printf("2. Palindrome check\n");
        printf("3. Exit\n");
        printf("Enter your choice (1-3): ");

        if (scanf("%d", &ch) != 1) {  /* user typed something that isn't a number */
            if (feof(stdin)) break;
            flush();
            ch = 0;
        }

        switch (ch) {
            case 1: transpose(); break;
            case 2: palindrome(); break;
            case 3: printf("Goodbye!\n"); break;
            default: printf("Invalid choice, please enter 1, 2 or 3\n");
        }
    } while (ch != 3);

    return 0;
}