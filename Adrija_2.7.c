#include <stdio.h>

int main() {
    int degree1, degree2;
    int i,j;
    printf("Enter degree of first polynomial: ");
    scanf("%d", &degree1);
    int poly1[degree1 + 1];

    printf("Enter coefficients of first polynomial (from highest degree to constant term):\n");
    for ( i = degree1; i >= 0; i--) {
        scanf("%d", &poly1[i]);
    }

    printf("Enter degree of second polynomial: ");
    scanf("%d", &degree2);
    int poly2[degree2 + 1];

    printf("Enter coefficients of second polynomial (from highest degree to constant term):\n");
    for ( i = degree2; i >= 0; i--) {
        scanf("%d", &poly2[i]);
    }

    int result_degree = degree1 + degree2;
    int result[result_degree + 1];

    for ( i = 0; i <= result_degree; i++) {
        result[i] = 0;
    }

    for ( i = 0; i <= degree1; i++) {
        for ( j = 0; j <= degree2; j++) {
            result[i + j] += poly1[i] * poly2[j];
        }
    }

    printf("Product of polynomials: ");
    for ( i = result_degree; i >= 0; i--) {
        if (result[i] != 0) {
            if (i != result_degree && result[i] > 0) printf("+");
            if (i == 0)
                printf("%d ", result[i]);
            else if (i == 1)
                printf("%dx ", result[i]);
            else
                printf("%dx^%d ", result[i], i);
        }
    }
    printf("\n");

    return 0;
}
