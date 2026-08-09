#include <stdio.h>

int main() {
    int N;

    // Take input for the size of the array
    printf("Enter the number of elements: ");
    scanf("%d", &N);

    int source[N], destination[N];

    // Take input for the source array
    printf("Enter %d elements: ", N);
    for (int i = 0; i < N; i++) {
        scanf("%d", &source[i]);
    }

    // Copy elements from source to destination
    for (int i = 0; i < N; i++) {
        destination[i] = source[i];
    }

    // Display the copied array
    printf("Elements of destination array: ");
    for (int i = 0; i < N; i++) {
        printf("%d ", destination[i]);
    }
    printf("\n");

    return 0;
}

