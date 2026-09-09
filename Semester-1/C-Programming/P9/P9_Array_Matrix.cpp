/*1. Matrix Addition
-Read X matrix
-Read Y matrix
-Display X+Y Matrix
-----------------------------------------------------
2. Sum of each ROW & COLUMN for Resultant Matrix */
#include<stdio.h>
int main(){

int x[2][2]={1,2,3,4}, y[2][2]={1,2,3,4}, z[2][2], i,j;

printf("X array: \n");
for(i=0;i<2;i++)
{
	for(j=0;j<2;j++) //Nested FOR LOOP
	{
		printf("%d \t", x[i][j]);
	}
	printf("\n\n");
}

printf("Y array: \n");
for(i=0;i<2;i++)
{
	for(j=0;j<2;j++)
	{
		printf("%d \t", y[i][j]);
	}
	printf("\n\n");
}

printf("X+Y array: \n");
for(i=0;i<2;i++)
{
	for(j=0;j<2;j++)
	{
		z[i][j]=x[i][j]+y[i][j];
		printf("%d \t", z[i][j]);
	}
	printf("\n\n");
}


// 2. Find the Sum of Each Rows and Columns for the Resultant matrix

return 0;}
