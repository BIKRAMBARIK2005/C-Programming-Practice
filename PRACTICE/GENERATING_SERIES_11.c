#include <stdio.h>

int main() {
    int n, i, j;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("The series is: ");
    for(i = 1; i <= n; i++) {
        // Print digit 'i' exactly 'i' times
        for(j = 1; j <= i; j++) {
            printf("%d", i);
        }

        // Add comma separator if not the last term
        if(i != n) {
            printf(", ");
        }
    }

    return 0;
}
