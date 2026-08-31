// Task 5: Write a C program to read 5 numbers into an array and find the smallest number
#include <stdio.h>
int main(){
	int x[5], i;
	
	for(i=0; i<5; i++){
		printf("Enter Number %d: ", i+1);
		scanf("%d", &x[i]);
	}
	
	int s_no=x[0];
	
	for(i=1; i<5; i++){
		if(x[i]<s_no){
			s_no=x[i];
		}
	}
	printf("Smallest Number: %d", s_no);
}
