#include <stdio.h>

int main(void)
{
    char name[50];
    float units, bills = 0;

    printf("Enter consumer's name: ");
    scanf(" %49[^\n]", name); 
    // this gonna taking input untill user hit the '\n'; that's mean new line.

    printf("Enter consumed units: ");
    scanf("%f", &units);

    if (units < 0) {
        printf("\n!!!  Invalid Inputs  !!!\n");
    } else if (units <= 100) {
        bills = 5 * units;
    } else if (units <= 200) {
        bills = (5 * 100) + 7 * (units - 100);
    } else if (units <= 300) {
        bills = (5 * 100) + (7 * 100) + 10 * (units - 200);
    } else {
        bills = (5 * 100) + (7 * 100) + (10 * 100) + 12 * (units - 300);
    }

    printf("\nConsumers Name: %s", name);
    printf("\nTotal bill    : %g\n\n", bills);

    return 0;
}