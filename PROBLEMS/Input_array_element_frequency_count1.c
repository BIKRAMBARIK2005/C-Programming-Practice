#include <stdio.h>

void countFrequency(int arr[], int size) {
    int freq[size];
    for (int i = 0; i < size; i++) {
        freq[i] = -1; // Initialize frequency array with -1
    }

    for (int i = 0; i < size; i++) {
        if (freq[i] == 0) {
            continue;
        }
        int count = 1;
        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                count++;
                freq[j] = 0; // Mark element as counted
            }
        }
        freq[i] = count;
    }

    printf("Element | Frequency\n");
    printf("----------------\n");
    for (int i = 0; i < size; i++) {
        if (freq[i] != 0) {
            printf("   %d    |    %d\n", arr[i], freq[i]);
        }
    }
}

int main() {
    int arr[] = {1, 2, 3, 2, 1, 5, 3, 3, 4};
    int size = sizeof(arr) / sizeof(arr[0]);

    countFrequency(arr, size);
    return 0;
}

