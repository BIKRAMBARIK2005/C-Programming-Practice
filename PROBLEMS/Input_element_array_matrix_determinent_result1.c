#include <stdio.h>
#include <stdlib.h>

// Function to calculate the determinant of an n x n matrix
double determinant(double** matrix, int n) {
    if (n == 1) {
        return matrix[0][0];
    }
    if (n == 2) {
        return (matrix[0][0] * matrix[1][1]) - (matrix[0][1] * matrix[1][0]);
    }

    double det = 0;
    for (int p = 0; p < n; p++) {
        // Create submatrix
        double** subMatrix = (double**)malloc((n - 1) * sizeof(double*));
        for (int i = 0; i < n - 1; i++) {
            subMatrix[i] = (double*)malloc((n - 1) * sizeof(double));
        }

        for (int i = 1; i < n; i++) {
            int colIndex = 0;
            for (int j = 0; j < n; j++) {
                if (j == p) continue;
                subMatrix[i - 1][colIndex] = matrix[i][j];
                colIndex++;
            }
        }

        // Recursively calculate determinant
        det += (p % 2 == 0 ? 1 : -1) * matrix[0][p] * determinant(subMatrix, n - 1);

        // Free memory
        for (int i = 0; i < n - 1; i++) {
            free(subMatrix[i]);
        }
        free(subMatrix);
    }
    return det;
}

int main() {
    int n;
    printf("Enter the size of the matrix (n x n): ");
    scanf("%d", &n);

    double** matrix = (double**)malloc(n * sizeof(double*));
    for (int i = 0; i < n; i++) {
        matrix[i] = (double*)malloc(n * sizeof(double));
    }

    printf("Enter the elements of the %d x %d matrix (row-wise):\n", n, n);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%lf", &matrix[i][j]);
        }
    }

    double det = determinant(matrix, n);
    printf("The determinant of the matrix is: %.2lf\n", det);

    for (int i = 0; i < n; i++) {
        free(matrix[i]);
    }
    free(matrix);

    return 0;
}

