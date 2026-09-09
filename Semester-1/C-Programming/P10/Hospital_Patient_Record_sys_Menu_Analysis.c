#include <stdio.h>
#include <string.h> // For string functions

int main(){
int ch, i, temp;
    
// My Array can hold details for up to 5 patients ONLY
int id[5], age[5];
char fname[5][20], lname[5][20], gender[5], med_dep[5][30];
int n_comp; // strcmp results will be output as integers. Hence declared as such
    
do {
printf("\n==================================\n");
printf("Hospital Patient Management System\n");
printf("==================================\n");
printf("1. Create Full-name\n");
printf("2. Display Patient details\n");
printf("3. Enter Patient Details\n");
printf("4. Analyze Patient Name\n");
printf("5. Classify Patient Age\n");
printf("6. Copy Patient Name\n");
printf("7. Compare Patient Names\n");
printf("8. search Character\n");
printf("9. search medical department\n");
printf("10. Generate Patient Code\n");
printf("11. EXIT....\n");
printf("----------------------------\n");
printf("Select Option: ");
scanf("%d", &ch);
        
switch(ch)
{
        case 2: temp= -1; // to avoid garbage value
                while(temp != 0)
                {
                printf("\nSelect stored Patient No.(1-5 / 0 to cancel) \n");
                scanf("%d", &temp);

                if (temp == 0){break;}
                if (temp < 1 || temp > 5){
                        printf("-----------------------------------------------------\n");
                        printf("| Invalid Patient No. Please select between 1 and 5 |\n"); 
                        printf("-----------------------------------------------------\n");break;
                }
                
                i = temp - 1;

                printf("\n--- Patient %d Details ---\n", i);
                printf("Patient %d:\n", i);
                printf("ID: %d\n", id[i]);
                printf("Name: %s %s\n", fname[i], lname[i]);
                printf("Age: %d\n", age[i]);
                printf("Gender: %c\n", gender[i]);
                printf("Medical Department: %s\n", med_dep[i]);
                }break;

        case 3: printf("Enter No. of patient info to be input (Max 5): ");
                scanf("%d", &temp);
                // To Ensure user doesn't exceed array limit
                if (temp>5 || temp<1){temp = 5;};
        
                for(i = 0; i < temp; i++){
                      printf("\n--- Patient %d ---\n", i + 1);
                      printf("Enter Patient-ID: ");
                      scanf("%d", &id[i]);
            
                      printf("Enter First Name: ");
                      scanf("%s", fname[i]); // No '&' for "%s" strings
            
                      printf("Enter Last Name: ");
                      scanf("%s", lname[i]); // No '&' for "%s" strings
            
                      printf("Enter Patient Age: ");
                      scanf("%d", &age[i]);
            
                      printf("Enter Patient Gender (M/F): ");
                      scanf(" %c", &gender[i]); // Space is there before " %c" to consume leftover ENTER-KEY input
            
                      printf("Enter Associated Medical Department: ");
                      scanf("%s", med_dep[i]); 
                }break;
                 
        case 4: n_comp = strcmp(fname[0],lname[0]);
                printf("Comparison result for Patient 1: %d\n", n_comp);break;
                
        case 11: printf("Exiting program...\n");break;

        default: printf("Invalid option. Please select a valid option from the menu.\n"); break;
}
}while(ch != 11);

return 0;}
