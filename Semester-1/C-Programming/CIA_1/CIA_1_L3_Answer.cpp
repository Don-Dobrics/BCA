//CIA-1 Ans for the L3 Q Last
#include <stdio.h>
int main() {
char vehicleType;
float weight;
int toll;

printf("Enter vehicle type (M/C/T): ");
scanf(" %c", &vehicleType);

printf("Enter vehicle weight (in kg): ");
scanf("%f", &weight);

if (vehicleType == 'M' || vehicleType == 'm') {
toll = 50;
printf("Toll Fee = %d (in Rs)\n", toll);
}

else if (vehicleType == 'C' || vehicleType == 'c') {
toll = 100;
if (weight > 2500)
toll = toll + 30;
printf("Toll Fee = %d (in Rs)\n", toll);
}

else if (vehicleType == 'T' || vehicleType == 't') {
toll = 200;
if (weight >= 10000)
toll = toll + ((int)(weight / 10000) * 100);
else
toll = toll - 20;
printf("Toll Fee = %d (in Rs)\n", toll);
}

else {
printf("Error: Invalid Vehicle Type!\n");
}

return 0;
}
