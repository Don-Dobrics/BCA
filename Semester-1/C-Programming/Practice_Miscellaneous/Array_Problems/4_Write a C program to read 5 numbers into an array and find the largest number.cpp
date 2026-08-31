// Task 4: Write a C program to read 5 numbers into an array and find the largest number
#include <stdio.h>
int main(){
	int n, i, l_no;
	
	printf("Enter Number of Elements to be held in Array: ");
	scanf("%d", &n);
	
	int x[n];
	
	for(i=0; i<n; i++){
		printf("Enter Number %d: ", i+1);
		scanf("%d", &x[i]);
    }
    
	// 2nd Loop to check the largest No.	
    l_no=x[0];
	
    for(i=1; i<n; i++){ //we can Start the loop from 1 here as l_no=x[0] as declared in line 17. Starting at 0 is not wrong...it simply compares x[0] with itself once, which does nothing.
		if(x[i] > l_no){
			l_no=x[i];
		}	
	}
	printf("\nLargest Number in the Array: %d", l_no);
	
return 0;}
