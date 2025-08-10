#include <stdio.h>

int main() {
    int degree1, degree2, max_degree;

    printf("Enter degree of first polynomial: ");
    scanf("%d", &degree1);
    int poly1[degree1 + 1];

    printf("Enter coefficients of first polynomial (from highest degree to constant term):\n");
    for (int i = degree1; i >= 0; i--) {
        scanf("%d", &poly1[i]);
    }

    printf("Enter degree of second polynomial: ");
    scanf("%d", &degree2);
    int poly2[degree2 + 1];

    printf("Enter coefficients of second polynomial (from highest degree to constant term):\n");
    for (int i = degree2; i >= 0; i--) {
        scanf("%d", &poly2[i]);
    }

    max_degree = (degree1 > degree2) ? degree1 : degree2;
    int result[max_degree + 1];

    for (int i = 0; i <= max_degree; i++) {
        result[i] = 0;
    }
    
    for (int i = 0; i <= degree1; i++) {
        result[i] += poly1[i];
    }

    for (int i = 0; i <= degree2; i++) {
        result[i] += poly2[i];
    }

    printf("Sum of polynomials: ");
    for (int i = max_degree; i >= 0; i--) {
        if (result[i] != 0) {
            if (i != max_degree && result[i] > 0) printf("+");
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
