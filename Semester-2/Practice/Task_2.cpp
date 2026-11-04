#include <stdio.h>

int main()
{
    int a[5] = {10, 20, 30, 40, 50};

    a[2] = 100;

    printf("3rd element = %d", a[2]);

    for(int i=0; i<5; i++)
    {
        printf("\n\nElement %d: %d \n", i+1, a[i]);
    }
    return 0;
}