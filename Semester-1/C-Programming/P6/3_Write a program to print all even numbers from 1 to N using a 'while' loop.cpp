// 3. Write a program to print all even numbers from 1 to N using a 'while' loop
#include <stdio.h>
int main(){
	int i, n;
	
	printf("----- 3_Write a program to print all even numbers from 1 to N using a 'while' loop -----\n");
	
	// upper limit is inputed
	printf("\nEnter Number: ");
	scanf("%d", &n);
	
	printf("\nEven Numbers between 1 and %d: ",n);
	
	i=2;
	while(i<=n){
		printf("\n\n%d\n", i);
		i+=2;
	}

	return 0;
}

