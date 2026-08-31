/* P6: Students are instructed to write the following C programs in their Observation Notebook and practice them before the laboratory session.
1.Write a program to find the factorial of a given number using 'for'
n!=n*(n-1)*(n-2)*(n-3)*....... */
#include <stdio.h>
int main(){
	int i, num, fact=1;
	printf("----- Program to find Factorial (n!) of a given Number -----\n");
	
	printf("\nEnter Number: ");
	scanf("%d", &num);
	
	if(num>=0){
		for(i=1; i<=num; i++){
            		fact*=i;
            		printf("factorial of %d is %d\n",num,fact);} //should not use & for variables in printf() statements
	}
	else if(num<0){
            	printf("Factorial not defined for negative numbers");
	}
	
	else{
            	printf("Not defined.....");
	}
	return 0;
