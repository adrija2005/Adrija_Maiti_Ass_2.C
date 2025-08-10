#include <stdio.h>

int main() {
    int n;
    printf("Enter size of square matrix: ");
    scanf("%d", &n);

    int matrix[n][n];
    int sum_main = 0, sum_secondary = 0;

    printf("Enter the matrix elements:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    printf("\nMatrix:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < n; i++) {
        sum_main += matrix[i][i];              
        sum_secondary += matrix[i][n - i - 1]; 
    }

    printf("\nSum of main diagonal = %d", sum_main);
    printf("\nSum of secondary diagonal = %d", sum_secondary);
    int total_sum = sum_main + sum_secondary;
    if (n % 2 == 1) {
        total_sum -= matrix[n / 2][n / 2];
    }

    printf("\nSum of both diagonals = %d\n", total_sum);

    return 0;
}
