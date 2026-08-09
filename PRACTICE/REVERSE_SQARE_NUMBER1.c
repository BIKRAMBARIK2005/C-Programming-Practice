#include <stdio.h>

// Function to reverse a number
int reverseNumber(int num) {
    int reversed = 0;
    while (num > 0) {
        reversed = reversed * 10 + num % 10;
        num /= 10;
    }
    return reversed;
}

int main() {
    printf("Numbers between 10 and 100 with the property:\n");
    printf("(Square of the number is the reverse of the square of its reverse)\n\n");

    for (int num = 10; num <= 100; num++) {
        int reversedNum = reverseNumber(num);
        int squareNum = num * num;
        int squareReversedNum = reversedNum * reversedNum;
        int reversedSquareNum = reverseNumber(squareNum);

        if (squareReversedNum == reversedSquareNum) {
            printf("%d: %d^2 = %d, %d^2 = %d\n",
                   num, num, squareNum, reversedNum, squareReversedNum);
        }
    }

    return 0;
}
