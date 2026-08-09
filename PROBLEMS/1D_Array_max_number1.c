#include <stdio.h>

int largest(int arr[], int n) {
    if (n <= 0) {
        return -1; // Return a special value for invalid cases
    }

    int max = arr[0]; // Assume first element is the largest

    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i]; // Update max if a larger element is found
        }
    }

    return max;
}

int main() {
    int n;

    // Ask the user for the number of elements
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    // Check for invalid input
    if (n <= 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int arr[n]; // Declare an array of size n

    // Take array input from the user
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Find and print the largest element
    printf("Largest element: %d\n", largest(arr, n));

    return 0;
}

