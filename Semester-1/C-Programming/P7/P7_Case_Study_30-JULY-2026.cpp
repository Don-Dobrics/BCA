/* Case Study Activity: Grocery Billing System - Mango-Mart 2.0 */
#include <stdio.h>

int main() 
{
int itm_no, itm_qty, con;
int total_bill = 0; // The accumulator to hold the running total
char n[50];

printf("\n$$$$$$$$ Welcome to Mango-Mart!! $$$$$$$$\n");

// 1. Move the name input outside the loop so it only asks once
printf("Enter Customer Name: ");
scanf("%s", n); // Note: strings (%s) do not need the '&' symbol

do{
	printf("\n|============Menu==========|\n");
	printf("|  1. Shampoo      [$15]   |\n");
	printf("|  2. Conditioner  [$12]   |\n");
	printf("|  3. Coconut Oil  [$20]   |\n");
	printf("|  4. Soap         [$8]    |\n");
	printf("|  5. Body Lotion  [$25]   |\n");
	printf("============================\n");
	printf("|  6. Checkout & Exit      |\n");
	printf("============================\n");
	
	printf("Select Item No. (1-6): ");
	scanf("%d", &itm_no);
	
	// 2. Input Validation: Check if they want to exit before asking for quantity
	if (itm_no == 6) {
		break; 
	}
	
	// Error Handling for invalid numbers
	if (itm_no < 1 || itm_no > 6) {
		printf("Invalid selection! Please choose an item from the menu.\n");
		continue; // Skips the rest of the loop and starts the menu over
	}

	printf("Enter Item Quantity: ");
	scanf("%d", &itm_qty);
	
	// 3. Accumulator Logic: Adding the price to the total_bill
	switch(itm_no){
		case 1: total_bill += (15 * itm_qty); break;
		case 2: total_bill += (12 * itm_qty); break;
		case 3: total_bill += (20 * itm_qty); break;
		case 4: total_bill += (8 * itm_qty); break;
		case 5: total_bill += (25 * itm_qty); break;
	}
	
	printf("Added to cart! Current Total: $%d\n", total_bill);

} while(itm_no != 6); // Loops until user selects 6.checkout & Exit option

// 4. Final Checkout Logic
if (total_bill > 0) {
	printf("\nConfirm Purchase of $%d? (Enter 1 for Yes / 0 for NO): ", total_bill);
	scanf("%d", &con);
	
	if (con == 1) {
		printf("\n=============================================\n");
		printf("               BILL STATEMENT                \n");
		printf("=============================================\n");
		printf("   Customer Name: %s\n", n);
		printf("   Final Total:   $%d\n", total_bill); 
		printf("   Come Again.......With Money\n");
		printf("=============================================\n");
	} else {
		printf("\nCancelling........Thank you for Window shopping :) \n\n");
	}
} else {
	printf("\nNo items selected. Thank you for visiting Mango-Mart!\n\n");
}

return 0;}
