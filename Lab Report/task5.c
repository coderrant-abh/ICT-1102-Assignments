#include <stdio.h>
#include <math.h>

float addition(float a, float b);
float substraction(float a, float b);
float multiplication(float a, float b);
float division(float a, float b);
float modulus(float a, float b);


int main(void)
{
    int choice;
    float a, b;

    do {
        printf("\n  ***   MENU-DRIVEN CALCULATOR   ***\n");
        printf("Choose which operation you wanna do: \n\n");
        printf("1. Addition             2. Substraction\n");
        printf("3. Multiplication       4. Division\n");
        printf("5. Modulus              6. Exit !!!\n\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice >= 1 && choice <= 5) {
            printf("\nEnter two number: ");
            scanf("%f%f", &a, &b);
        }

        switch (choice) {
            case 1: printf("\nResult = %g\n", addition(a, b));
                break;
            
            case 2: printf("\nResult = %g\n", substraction(a, b));
                break;
            
            case 3: printf("\nResult = %g\n", multiplication(a, b));
                break;
            
            case 4: if (b == 0)
                        printf("\nError!! Division is not possible.\n");
                    else
                        printf("\nResult = %g\n", division(a, b));
                    break;
            
            case 5: if (b == 0)
                        printf("\nError!! Modulus is not possible.\n");
                    else
                        printf("\nResult = %g\n", modulus(a, b));
                    break;

            case 6: printf("\nExited successfully.\n");
                    break;
            
            default: printf("!!!  Invalid Choice  !!!\n   Try Again   \n");
        }

    } while (choice != 6);

    return 0;
}

float addition(float a, float b) {
    return a + b;
}

float substraction(float a, float b) {
    return a - b;
}

float multiplication(float a, float b) {
    return a * b;
}

float division(float a, float b) {
    return a / b;
}

// C does not allow the % operator with floating-point operands.
float modulus(float a, float b) {
    return fmodf(a, b);
}