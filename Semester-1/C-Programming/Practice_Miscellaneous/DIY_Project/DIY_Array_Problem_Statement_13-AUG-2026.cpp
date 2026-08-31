//DIY Array Problem Statement
#include<stdio.h>
int main(){
	int ch, x[5]={12,23,31,45,58}, sum, avg, len, i;
	
	do{
		printf("\n =============================================================\n");
		printf("\n ||        WELCOME MATH TUTORS- MID-SEM MARK REGISTER       || \n ");
		printf("\n =============================================================\n");
		printf(" |                   1.Abhishek                              |\n");
		printf(" |                   2.Ali Abdul                             |\n");
		printf(" |                   3.Tung Tung Sahur                       |\n");
		printf(" |                   4.Dominic Delaware                      |\n");
		printf(" |                   5.Shrek Sam                             |\n");
		printf(" |                   6.Class Average                         |\n");
		printf(" |                   7.EXIT                                  |\n");
		printf(" |___________________________________________________________|\n");
		printf("\n Enter an Option: ");
		scanf("%d", &ch);
		
		switch(ch){
			case 1: printf("Mark: %d\n", x[0]);break;
			case 2: printf("Mark: %d\n", x[1]);break;
			case 3: printf("Mark: %d\n", x[2]);break;
			case 4: printf("Mark: %d\n", x[3]);break;
			case 5: printf("Mark: %d\n", x[4]);break;
			case 6: printf("Calculating Class Average Marks.......\n");
			        sum=0;
			        len=sizeof(x)/sizeof(x[0]);
			        for(i=0; i<len; i++){
			          sum+=x[i];
					  printf("%d\n", x[i]);
					  }
		            avg=sum/len;
		            printf("Class Average: %d", avg);break;
		    case 7: printf("\nExiting Programme.......Thank-you :)\n");break;
		    default: printf("Invalid input.....Please try again");break;
		}
				
	}while(ch!=7);
	
}

