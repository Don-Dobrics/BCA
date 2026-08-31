//P1
#include <stdio.h>
int main()
{
    char customer_name[100];
    unsigned short int account_no;
    short int token_no;
    unsigned int Amt_deposited;
    float interest_rate;
    long int loan_taken;
    unsigned char region_name;
    long long int fd_amt;
    double fd_int;
    unsigned long long int no_of_years;

    printf("Enter Customer's Name: ");
    scanf(" %s", customer_name);

    printf("Enter Account Number: ");
    scanf("%hu", &account_no);

    printf("Enter Customer's Token Number: ");
    scanf("%hd", &token_no);

    printf("Enter Amount Deposited: ");
    scanf("%u", &Amt_deposited);

    printf("Enter Interest Rate: ");
    scanf("%f", &interest_rate);

    printf("Enter Loan Taken: ");
    scanf("%ld", &loan_taken);
    
    printf("Enter FD Amount: ");
    scanf("%lld", &fd_amt);

    printf("Enter FD Interest: ");
    scanf("%lf", &fd_int);

    printf("Enter Number of Years: ");
    scanf("%llu", &no_of_years);

    printf("Enter Bank Region : ");
    scanf(" %c", &region_name);

    
    printf("\n== CUSTOMER DETAILS ==\n");
    printf("Customer Name      : %s\n", customer_name);
    printf("Account Number     : %hu\n", account_no);
    printf("Token Number       : %hd\n", token_no);
    printf("Amount Deposited   : %u\n", Amt_deposited);
    printf("Interest Rate      : %.2f\n", interest_rate);
    printf("Loan Taken         : %ld\n", loan_taken);
    printf("FD Amount          : %lld\n", fd_amt);
    printf("FD Interest        : %.2lf\n", fd_int);
    printf("Number of Years    : %llu\n", no_of_years);
    printf("Bank Region        : %c\n", region_name);
    return 0;
}

