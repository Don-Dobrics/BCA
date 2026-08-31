// Program to implement the switch() statement
//3. Check if a character is a vowel or consonant
#include <stdio.h>
int main(){
	char choice;
	
	printf("Enter Letter: ");
	scanf("%d", &choice);
	
	switch(choice) {
		case 'a': printf("It is a Vowel"); break;
		case 'e': printf("It is a Vowel"); break;
		case 'i': printf("It is a Vowel"); break;
		case 'o': printf("It is a Vowel"); break;
		case 'u': printf("It is a Vowel"); break;
		default: printf("Not a VOWEL"); break;
    }
	
	if (choice<=0 || choice>=0){
		printf("\nINVALIDE data-type");
	}    
	return 0;
}
