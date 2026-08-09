#include <stdio.h>

// Recursive function to print array elements
void printElement(int arr[], int start, int len) {
    if (start >= len)
        return;  // Base case: if start index reaches length, stop recursion

    printf("%d ", arr[start]);  // Print current element
    printElement(arr, start + 1, len);  // Recursive call for next element
}

int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];  // Variable-length array (C99 feature)

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Array elements are: ");
    printElement(arr, 0, n);  // Call recursive function

    return 0;
}

