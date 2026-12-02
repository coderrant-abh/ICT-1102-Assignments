#include <stdio.h>

int sumDigits (int a);
int digitsCount (int a);
int numReverse (int a);
int check_prime (int a);

int main(void)
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    printf("\nTotal number of digits: %d", digitsCount(n));
    printf("\nSum of digits: %d", sumDigits(n));
    printf("\nReverse order of the number: %d", numReverse(n));

    if (n < 0) {
        printf("\nPrime number & Palindrome not available.\n!!!  Please, Enter positive value.  !!!\n");
    } else {
        if (numReverse(n) == n) {
            printf("\n%d is a Palindrome number.", n);
        } else {
            printf("\n%d is not a Palindrome number.", n);
        }

        if (check_prime(n) == 1) {
            printf("\n%d is a Prime number.\n", n);
        } else {
            printf("\n%d is not a Prime number.\n", n);
        }
    }
    
    return 0;
} 

int sumDigits (int a) {
    int sum = 0, remainder;

    while (a != 0) {
        remainder = a % 10;
        sum += remainder;
        a /= 10;
    }

    return sum;
}

int digitsCount (int a) {
    int digits = 0;

    if (a == 0) {
        digits = 1;
    } else {
        while (a != 0) {
            a /= 10;
            digits++;
        }
    }

    return digits;
}

int numReverse (int a) {
    int remainder = 0, rev = 0;

    while (a != 0) {
        remainder = a % 10;
        rev = (rev * 10) + remainder;
        a /= 10;
    }

    return rev;
}

int check_prime (int a) {
    if (a < 2) return 0;

    for (int i = 2; i <= a/2; i++) {
        if (i % 2 == 0) {
            return 0;
        }
    }
    return 1;
}