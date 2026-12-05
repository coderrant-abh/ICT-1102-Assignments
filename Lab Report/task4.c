#include <stdio.h>

int main(void)
{
    int n, i, j, sum = 0;
    printf("Enter array size: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("!!!  Invalid array size  !!!\n");
        return 0;
    }

    int arr[n];

    printf("Enter %d array elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("\nArray elements are: ");

    int even_count = 0, odd_count = 0;

    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
        sum += arr[i];

        if (arr[i] % 2 == 0) {
            even_count++;
        } else {
            odd_count++;
        }
    }

    printf("\n\nSummation of array elements: %d", sum);

    float average = (float) sum / n;
    printf("\nAverage of array elements: %g", average);
    
    printf("\nEven elements in the array: %d", even_count);
    printf("\nOdd  elements in the array: %d", odd_count);

    printf("\nAscending order (of Array Elements): ");
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if(arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");

    return 0;
} 