// Task 2: Write a C program to read 5 numbers into an array and find their sum
#include<stdio.h>
int main(){
	int x[5], i, sum=0;
	
	for(i=0; i<5; i++){
	printf("Enter Number %d: ", i+1);
	scanf("%d", &x[i]);
	sum+=x[i];
    }
   	printf("Sum of the Whole Array: %d", sum);

}
