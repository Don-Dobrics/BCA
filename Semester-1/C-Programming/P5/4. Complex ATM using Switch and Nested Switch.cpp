// Program to implement the switch() and and nested switch() statements
//4.  Problem Statement: ATM Machine Simulation Using Nested switch Statement Objective
#include <stdio.h>
int main(){
	int ch;
	float balance=20000.00,dep,wdraw;
	
	printf("==== ATM MENU ====\n");
	printf("1.Balance Inquiry\n");
	printf("2.Deposit\n");
	printf("3.Withdraw\n");
	printf("4.Exit\n");
	
	printf("\nEnter your choice: ");
	scanf("%d",&ch);
	
	switch(ch){
		
		case 1:
			printf("Current Balance: Rs.%.2f",balance);
			break;
		
		case 2:
			printf("Deposit Menu\n");
			printf("1.Cash Deposit\n");
			printf("2.Cheque Deposit\n");
			
			printf("Enter your choice: ");
			scanf("%d",&ch);
			
			switch(ch){
				
				case 1:
					printf("Enter the deposit amount: ");
					scanf("%f",&dep);
					balance+=dep;
					printf("Updated balance: Rs.%.2f",balance);
					break;
					
				case 2:
					printf("Enter the deposit amount: ");
					scanf("%f",&dep);
					balance+=dep;
					printf("Updated balance: Rs.%.2f",balance);
					break;
					
				default:
					printf("Invalid choice.........");
					break;
						
			}
			break;
			
		case 3:
			printf("Withdraw Menu\n");
			printf("1.Savings Account\n");
			printf("2.Current Account\n");
			
			printf("\nEnter your choice: ");
			scanf("%d",&ch);
			
			switch(ch){
				case 1:
					printf("Enter the withdrawal amount: ");
					scanf("%f",&wdraw);
					
					switch(wdraw<=balance){
						case 1:
							balance-=wdraw;
							printf("Updated balance: Rs.%.2f",balance);
							break;
						default:
							printf("Insufficient Balance.........");
							break;
					}
					break;
					
				case 2:
					printf("Enter the withdrawal amount: ");
					scanf("%f",wdraw);
					
					switch(wdraw<=balance){
						case 1:
							balance-=wdraw;
							printf("Updated balance: Rs.%.2f",balance);
							break;
						default:
							printf("Insufficient Balance...........");
							break;
					}break;
					
				default:
					printf("Invalid choice...........");
					break;	
			}break;
		case 4:
			printf("Thank you for using Credit Bureau ATM! Have a great day!");
	}
	
	return 0;
}

