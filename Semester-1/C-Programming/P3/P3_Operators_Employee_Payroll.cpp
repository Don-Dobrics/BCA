#include <stdio.h>

int main() {
    int employee_ID, overtime_hrs, perf_score, overtime_pay, bonus_amt;
    float basic_salary, tax_perc, gross_salary, tax_amt, net_salary;
    char employee_name[50]; 

    // Inputs from User........
    printf("Enter Employee ID: ");
    scanf("%d", &employee_ID);
    
    printf("Enter Employee Name: ");
    scanf("%49s", employee_name);
    
    printf("Enter Basic Salary: ");
    scanf("%f", &basic_salary);
    
    printf("Enter Overtime Hours: ");
    scanf("%d", &overtime_hrs);
    
    printf("Enter Performance Score: ");
    scanf("%d", &perf_score);
    
    printf("Enter tax %: ");
    scanf("%f", &tax_perc);
    
    // Task 1
    overtime_pay = overtime_hrs * 250;
    
    // Task 2
    gross_salary = basic_salary + overtime_pay;
    
    // Task 3
    tax_amt = gross_salary * (tax_perc / 100);
    
    // Task 4
    net_salary = gross_salary - tax_amt;
    
    // Task 5
    bonus_amt = (perf_score >= 80) ? 5000 : 2000;
    
    // Task 6: Relational Operator
    int promotion_eligibility = (perf_score >= 85) ? 1 : 0;
    
    // Task 7: Logical Operator
    int reward_eligibility = (perf_score >= 90 && net_salary > 50000.0) ? 1 : 0;
    
    // Task 9: Increment Operator
    // We save the original overtime hours, then update them.
    int updated_overtime_hrs = overtime_hrs;
    updated_overtime_hrs++; // Increase by 1 using increment operator
    
    // Task 10: Assignment Operator
    // We create a new variable to hold the updated salary so we don't lose the original.
    float updated_basic_salary = basic_salary;
    updated_basic_salary += updated_basic_salary * 0.10; // Increase by 10%
    
    
    // Display
    printf("\n========================================\n");
    printf("         EMPLOYEE SALARY DETAILS        \n");
    printf("========================================\n");
    printf("Employee ID                : %d\n", employee_ID);
    printf("Employee Name              : %s\n", employee_name);
    
    // Task 8: Modulus Operator Output
    if (employee_ID % 2 == 0) {
        printf("Employee ID is Even/Odd    : Even\n");
    } else {
        printf("Employee ID is Even/Odd    : Odd\n");
    }
    
    printf("Basic Salary               : Rs. %.2f\n", basic_salary);
    printf("Overtime Pay               : Rs. %d\n", overtime_pay);
    printf("Gross Salary               : Rs. %.2f\n", gross_salary);
    printf("Tax Amount                 : Rs. %.2f\n", tax_amt);
    printf("Net Salary                 : Rs. %.2f\n", net_salary);
    printf("Bonus                      : Rs. %d\n", bonus_amt);
    printf("Promotion Eligibility (1/0): %d\n", promotion_eligibility);
    printf("Reward Eligibility (1/0)   : %d\n", reward_eligibility);
//Updated Values
    printf("Updated Overtime Hours     : %d\n", updated_overtime_hrs);
    printf("Updated Basic Salary       : Rs. %.2f\n", updated_basic_salary);
    printf("========================================\n");

    return 0;
}
