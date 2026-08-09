#include <stdio.h>
#include <stdlib.h>

// Function to compare two integers (used in qsort)
int compare(const void *a, const void *b) {
    return (*(int *)a - *(int *)b);
}

// Function to calculate the median
double calculate_median(int arr[], int n) {
    // Sorting the array
    qsort(arr, n, sizeof(int), compare);

    // Finding median
    if (n % 2 == 0)
        return (arr[n / 2 - 1] + arr[n / 2]) / 2.0;
    else
        return arr[n / 2];
}

int main() {
    int n;

    // Taking input for number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid number of elements.\n");
        return 1;
    }

    int arr[n];

    // Taking input for the elements
    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Calculating median
    double median = calculate_median(arr, n);

    // Displaying the result
    printf("The median is: %.2f\n", median);

    return 0;
}

