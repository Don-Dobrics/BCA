// Problem Statement 1: Find Area
#include<stdio.h>

// 1.0 No arguments, No return value
void displaymessage(){
    printf("===========================================\n");
    printf("Area Calculator using User-defined functions\n");
    printf("===========================================\n");
}

// 2.1 Arguments, No return value
void squareArea(float o){
        printf("Area of Square = %.2f\n", o*o); // When parameter is used, standard practice is to use it in the main function body instead of asking for input again.
}

// 2.2 No arguments/parameter, With return value
float triangleArea(){ // I've used float instead of int or void to allow for decimal values in area calculation
       float b, ht;
       printf("2. Enter Height and Base of Triangle: ");
       scanf("%f %f", &ht, &b);
       return 0.5*b*ht;
}

// 2.3 Arguments, With return value
float rectangleArea(float l, float b){ 
       return l*b; 
}

int main()
{
    int ch;
    float l, b, ht, s;

    do{
        displaymessage();

        printf("Enter Shape to find Area of (1-Square / 2-Triangle / 3-Rectangle / 0-Exit): ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: 
                printf("1. Enter Side of Square: ");
                scanf("%f", &s); 
                squareArea(s); 
                break;

            case 2: 
                printf("Area of Triangle = %.2f\n", triangleArea()); 
                break;

            case 3: 
                printf("3. Enter Length and Breadth of Rectangle: ");
                scanf("%f %f", &l, &b);
                printf("Area of Rectangle = %.2f\n", rectangleArea(l, b)); 
                break;

            case 0: 
                printf("Exiting the program.\n"); 
                break;

            default: 
                printf("Invalid choice. Please try again....\n"); 
                break;
        }
        printf("--------------------------------------------------------------------------------\n");
    } while(ch != 0);

    return 0;
}
