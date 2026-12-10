//P2_OPEN_LAB
#include <stdio.h>

struct StudentRecord {
    int roll_no;
    char name[50];
    float marks;
};

int main() {
    struct StudentRecord s[100];
    int n, i, roll, found = 0, topper = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of students!\n");
        return 0;
    }

    for (i = 0; i < n; i++) {
        printf("\nStudent %d\n", i + 1);

        printf("Roll Number: ");
        scanf("%d", &s[i].roll_no);

        printf("Name: ");
        scanf(" %49[^\n]", s[i].name);

        printf("Enter marks (ONE value only, e.g. 85.5): ");
        scanf("%f", &s[i].marks);
    }

    printf("\n--- Student Details ---\n");

    for (i = 0; i < n; i++) {
        printf("\nRoll Number: %d\n", s[i].roll_no);
        printf("Name: %s\n", s[i].name);
        printf("Marks: %.2f\n", s[i].marks);

        if (s[i].marks > s[topper].marks)
            topper = i;
    }

    printf("\nEnter roll number to search: ");
    scanf("%d", &roll);

    for (i = 0; i < n; i++) {
        if (s[i].roll_no == roll) {
            printf("\nStudent Found!\n");
            printf("Roll Number: %d\n", s[i].roll_no);
            printf("Name: %s\n", s[i].name);
            printf("Marks: %.2f\n", s[i].marks);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("\nStudent not found.\n");

    printf("\n--- Topper ---\n");
    printf("Roll Number: %d\n", s[topper].roll_no);
    printf("Name: %s\n", s[topper].name);
    printf("Marks: %.2f\n", s[topper].marks);

    return 0;
}
