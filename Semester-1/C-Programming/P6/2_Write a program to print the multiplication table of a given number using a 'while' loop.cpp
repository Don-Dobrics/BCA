// 2.Write a program to print the multiplication table of a given number using a 'while' loop 
#include <stdio.h>
int main(){
	int i, num, m;
	
	printf("----- 2. Write a program to print the multiplication table of a given number using a 'while' loop -----\n");
	
	printf("\nEnter Number: ");
	scanf("%d", &num);
	
	i=1;
	
	while(i<=10){
            	m=num*i; // Expression must be in the while()loop so m updates it's value accordingly
            	printf("%d X %d = %d \n", num, i, m);
            	i++ ;
	}
	
}

