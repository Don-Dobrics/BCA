/*Case Study Activity: Grocery Billing System*/
#include<stdio.h>
int main(){
	int i, itm_no, itm_qty, price, itm_cat, con;
	char n[50];
	printf("\n$$$$$$$$ Welcome to Mango-Mart!! $$$$$$$$\n");
	
	do{
		printf("      |===========Menu===========|\n");
		printf("      |  1. Shampoo      [$15]   |\n");
		printf("      |  2. Conditioner  [$12]   |\n");
		printf("      |  3. Coconut Oil  [$20]   |\n");
		printf("      |  4. Soap         [$8]    |\n");
		printf("      |  5. Body Lotion  [$25]   |\n");
		printf("      ============================\n");
		printf("      |  6.       Exit           |\n");
		
		
		
		printf("\nEnter your Name: ");
		scanf("%s",&n);
		
		printf("\nEnter Item ref No.: ");
		scanf("%d",&itm_no);
		
		printf("\nEnter Item Quantity: ");
		scanf("%d",&itm_qty);
		
		switch(itm_no){
			case 1: price= 15*itm_qty; break;
			case 2: price= 12*itm_qty; break;
			case 3: price= 20*itm_qty; break;
			case 4: price= 8*itm_qty; break;
			case 5: price= 25*itm_qty; break;
			case 6: printf("Come Again.......With Money"); break;
			default: printf("No items Selected......."); break;
		}
		
	printf("Confirm Purchase? (Enter 1 if Yes / 0 if NO): ");
	scanf("%d", &con);
	
	if(con==1){
		printf("\n=============================================\n");
	    printf("\n               BILL STATEMENT                \n");
	    printf("\n=============================================\n");
	    printf("   Name: %s\n", n);
	    printf("   Total Bill: %d\n", price);
		printf("   Thank-you for Shopping with Mango Mart. Come Again!!");
	break;
	}
	else{
		printf("\nCancelling........Thank you for Window shopping :) \n\n");
	}
	
    
	}while(i!=6);
	
	
	
	return 0;
}

