/*Conditional Operators
3. Bank Balance Update*/

#include<stdio.h>
int main()
{
int acc_balance, deposit_amt, final_balance;

printf("Enter Current Account Balance: ");
scanf("%d", &acc_balance);

printf("Enter Deposit Amount: ");
scanf("%d", &deposit_amt);

final_balance= (acc_balance+deposit_amt);

printf((final_balance>50000)? "Premium Account" : 
"Regular Account");

return 0;
}
