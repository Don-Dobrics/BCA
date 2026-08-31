//  Task 3: Write a C program to read 5 numbers into an array and find their average
#include<stdio.h>
int main(){
	int x[5], i, sum=0;
	float avg;
	
	for(i=0; i<5; i++){
		printf("Enter Number %d: ", i+1);
		scanf("%d", &x[i]);
		
		sum+=x[i];
	}
	printf("Sum of the Array = %d", sum);
	
	avg=sum/5.0;
	printf("\nArray Average = %.2f", avg);
	
	
return 0;}
