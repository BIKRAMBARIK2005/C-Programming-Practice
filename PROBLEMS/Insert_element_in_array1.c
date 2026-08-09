#include <stdio.h>

int main() {
    int n, pos, newElement;

    // Ask the user for the number of elements
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    // Validate input size
    if (n <= 0) {
        printf("Invalid array size.\n");
        return 1;
    }

    int arr[n + 1]; // Declare an array with extra space for the new element

    // Take array input from the user
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Ask for the new element and the position to insert (1-based index)
    printf("Enter the element to insert: ");
    scanf("%d", &newElement);
    printf("Enter the position to insert (1 to %d): ", n + 1);
    scanf("%d", &pos);

    // Validate position input
    if (pos < 1 || pos > n + 1) {
        printf("Invalid position!\n");
        return 1;
    }

    // Shift elements to the right to make space for the new element
    for (int i = n; i >= pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos - 1] = newElement; // Insert new element at the given position
    n++; // Increase the array size

    // Display the updated array
    printf("Array after insertion:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

