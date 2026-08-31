// Program to implement the switch() statement
//1. Simple ATM machine
#include <stdio.h>
int main(){
	int choice;
	
	printf("Enter NUMBER of choice (1-Deposit / 2-Withdraw / 3-Balance / 4-Exit): ");
	scanf("%d", &choice);
	
	switch(choice){
		case 1: printf("Deposit"); break;
		case 2: printf("Withdraw"); break;
		case 3: printf("Balance"); break;
		case 4: printf("Exit"); break;
		default: printf("No Match found...."); break;
	}
	
	return 0;
}
