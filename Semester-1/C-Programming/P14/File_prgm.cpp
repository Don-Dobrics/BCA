/*P14: Implement Files
An electricity board wants to store customer billing information.
Write a C program to accept customer ID, customer name, previous meter reading, and current meter reading.
Calculate the units consumed and electricity bill, store the complete bill details in a file, and then read and display the contents of the file.*/

#include <stdio.h>

struct Customer
{
    int id;
    char name[50];
    int prev_reading;
    int curr_reading;
    int units_consumed;
    float total_bill;
};

float calculate_bill(int units)
{
    float bill = 0;

    if (units <= 100)
    {
        bill = units * 1.50;
    }
    else if (units <= 300)
    {
        bill = (100 * 1.50) + ((units - 100) * 3.00);
    }
    else
    {
        bill = (100 * 1.50) + (200 * 3.00) + ((units - 300) * 5.00);
    }
    if (bill < 50)
{
        bill = 50;
    }

    return bill;
}

int main()
{
    FILE *fp;
    struct Customer cust;
    int n, i;

    fp = fopen("billing.txt", "w");

    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Enter number of customers: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\n--- Customer %d ---\n", i + 1);

        printf("Enter Customer ID: ");
        scanf("%d", &cust.id);

        printf("Enter Customer Name: ");
        scanf("%s", cust.name);

        printf("Enter Previous Reading: ");
        scanf("%d", &cust.prev_reading);

        printf("Enter Current Reading: ");
        scanf("%d", &cust.curr_reading);

        cust.units_consumed = cust.curr_reading - cust.prev_reading;

        if (cust.units_consumed < 0)
        {
            cust.units_consumed = 0;
        }

        cust.total_bill = calculate_bill(cust.units_consumed);

        fprintf(fp, "%d %s %d %d %d %.2f\n",
                cust.id,
                cust.name,
                cust.prev_reading,
                cust.curr_reading,
                cust.units_consumed,
                cust.total_bill);
    }

    fclose(fp);

    fp = fopen("billing.txt", "r"); // Reading from file

    if (fp == NULL)
    {
        printf("Error opening file!\n");
        return 1;
    }

    printf("\n--- Billing Details ---\n");
    printf("ID\tName\tPrevious\tCurrent\tUnits\tBill\n");

    while (fscanf(fp, "%d %s %d %d %d %f", &cust.id, cust.name, &cust.prev_reading, &cust.curr_reading, &cust.units_consumed, &cust.total_bill) == 6)
    {
        printf("%d\t%s\t%d\t\t%d\t%d\t%.2f\n", cust.id, cust.name, cust.prev_reading, cust.curr_reading, cust.units_consumed, cust.total_bill);
    }

    fclose(fp);

    return 0;
}