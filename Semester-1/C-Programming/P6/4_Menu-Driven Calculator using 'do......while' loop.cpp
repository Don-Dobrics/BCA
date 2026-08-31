/* 4_Menu-Driven Calculator using 'do......while' loop
Write a C program to display the following menu repeatedly until the user chooses to exit */
#include <stdio.h>
int main(){
	int ip1, ip2, i;
	
	printf("==== 4. Menu-Driven Calculator using 'do......while' loop ====\n");
		
	do{
		printf("\n%%%%%%%% Simple Calculator %%%%%%%%\n");
		
		printf("Enter Input 1: ");
		scanf("%d", &ip1);
		
	    printf("Enter Input 2: ");
		scanf("%d", &ip2);
		
		printf("\n========Select an Operation========\n\n");

		printf("1. Add\n");
		printf("2. Subtract\n");
		printf("3. Multiply\n");
		printf("4. Divide\n");
		printf("5. Exit\n");
		
		printf("\nEnter Option Number: ");
		scanf("%d", &i); // Fixed: Added '&' before i
		
		switch(i){
			case 1: printf("Result: %d\n", ip1+ip2); break;
			case 2: printf("Result: %d\n", ip1-ip2); break;
			case 3: printf("Result: %d\n", ip1*ip2); break;
			case 4: if(ip2==0){
			        printf("Not Divisible.....\n"); break;
			        }
			        else{
			        	printf("Result: %d\n", ip1/ip2); break;
					}
			case 5: printf("Exiting Calculator. Goodbyee!\n"); break;
			default: printf("Invalid Choice. Pls select an option between 1 to 5\n"); break; // Added newline

		}
		
	}while(i!=5);
	
	return 0;
}

