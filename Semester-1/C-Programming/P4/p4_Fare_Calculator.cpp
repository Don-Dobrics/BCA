#include <stdio.h>
// Step1: Calculate base fare
// Step2: Apply rush hour charge
// Step3: Apply membership discount
// Step4: Print receipt
int main()
{
char passenger_name[100], membership_type;
float distance_km, fare;
int is_rush_hour;

printf("--------------------------\n");
printf("Welcome On-Board Passenger\n");

printf("Enter your Name: ");
scanf("%s", passenger_name); // & not required for %s

printf("Enter Travel Distance (in Km): ");
scanf("%f", &distance_km); // %.2f will give silent error in scanf()

printf("Was it Rush Hour? Enter 0 (if NO), 1 (if YES): ");
scanf("%d", &is_rush_hour);

printf("Enter Membership Tier (BRONZE/SILVER/GOLD): ");
scanf(" %c", &membership_type); // add space for " %c"

 if(distance_km<=5.0){
 	fare=5.0;
	 }
 else if(distance_km>5.0){
	fare= 5.0+ ((distance_km-5.0)*1.5);
	}
	
if (is_rush_hour == 1){
	fare+= 3.50;}
	
if (membership_type == 'G' || membership_type == 'g' ){
	fare-=0.2*fare;	
}
else if (membership_type == 'S' || membership_type == 's' ){
	fare-=0.1*fare;}
else if (membership_type == 'B' || membership_type == 'b'){
	fare=fare;
}
printf("\n----RIDE RECEIPT----\n");
printf("Passenger Name: %s \n",passenger_name);
printf("Distance Travelled: %.2f Km \n",distance_km);
printf("Final Fare: %.2f.rs",fare);

return 0;	

}
 

