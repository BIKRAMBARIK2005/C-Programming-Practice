#include <stdio.h>

int main() {
    int n, i, j, count = 0;

    // Input size of the array
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];

    // Input elements in array
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Array to mark counted elements
    int visited[n];
    for (i = 0; i < n; i++) {
        visited[i] = 0;
    }

    // Count duplicate elements
    for (i = 0; i < n; i++) {
        if (visited[i] == 1)
            continue;

        int duplicate = 0;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                visited[j] = 1;
                duplicate = 1;
            }
        }
        if (duplicate)
            count++;
    }

    printf("Total number of duplicate elements: %d\n", count);

    return 0;
}

