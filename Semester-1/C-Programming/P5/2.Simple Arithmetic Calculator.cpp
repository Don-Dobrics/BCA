// Program to implement the switch() statement
//2. Simple Arithmetic Calculator
#include <stdio.h>
int main(){
	int input1, input2;
	char oper;
	
	printf("-----Basic Arithmetic Calculator-----\n");

	printf("\nEnter 1st Number: ");
	scanf("%d", &input1);
	
	printf("Enter 2nd Number: ");
	scanf("%d", &input2);
	
	printf("Select Operation (+) (-) (*) (/): ");
	scanf(" %c", &oper);
	
	switch(oper){
		case '+': printf("Addition: %d", input1+input2); break;
		case '-': printf("Subtraction: %d", input1-input2); break;
		case '*': printf("Multiplication: %d", input1*input2); break;
		case '/': if(input2==0) 
		            printf("Not Divisible");
		         else {
				  printf("Division: %d", input1/input2);
				  } break;
		default: printf("INVALIDE......."); break;
	}
	
	return 0;
}
