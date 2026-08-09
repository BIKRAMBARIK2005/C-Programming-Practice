#include <stdio.h>

int main() {
    int n, pos;

    // Ask the user for the number of elements
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    // Validate input size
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

    // Ask for the position to remove (1-based index)
    printf("Enter the position of the element to remove (1 to %d): ", n);
    scanf("%d", &pos);

    // Validate position input
    if (pos < 1 || pos > n) {
        printf("Invalid position!\n");
        return 1;
    }

    // Shift elements to remove the specified position
    for (int i = pos - 1; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--; // Reduce the array size

    // Display the updated array
    printf("Array after deletion:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

