#include<stdio.h>
int main()
{
char name[5][20], dept[5][20], city[5][20], desig[5][20], email[5][20];
int i;

for(i=0; i<1; i++)
{
    printf("Enter Employee Name: ");
    scanf(" %[^\n]", name[i]); // leave a space before " %[^\n]" to consume space used when pressing ENTER-KEY
    printf("Enter Employee Department: ");
    scanf(" %[^\n]", dept[i]);
    printf("Enter Employee City: ");
    scanf(" %[^\n]", city[i]);
    printf("Enter Employee Designation: ");
    scanf(" %[^\n]", desig[i]);
    printf("Enter Employee Email: ");
    scanf(" %[^\n]", email[i]);
}

printf("\n | Employee Information |\n");
for(i=0; i<1; i++)
{
    printf("\nEmployee Name: %s", name[i]);
    printf("\nEmployee Department: %s", dept[i]);
    printf("\nEmployee City: %s", city[i]);
    printf("\nEmployee Designation: %s", desig[i]);
    printf("\nEmployee Email: %s\n", email[i]);
}

return 0;}