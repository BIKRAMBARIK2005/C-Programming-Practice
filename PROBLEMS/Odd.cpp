#include <bits/stdc++.h>

int main() {
    int n, count = 0, num = 1;
    
    // Input from user
    printf("Enter the value of n: ");
    scanf("%d", &n);
    
    printf("First %d odd numbers: ", n);
    
    while (count < n) {
        printf("%d ", num);
        num += 2; // Increment to next odd number
        count++;
    }
    
    printf("\n");
    return 0;
}