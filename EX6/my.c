#include <stdio.h>

void simplify_fraction(int *numerator, int *denominator) {
    int a = *numerator, b = *denominator, temp;
    // GCD - Euclidean method
    while (b != 0) {
        temp = b;
        b = a % b;
        a = temp;
    }
    *numerator = *numerator / a;
    *denominator = *denominator / a;
}

int main() {
    int numerator, denominator;
    printf("Enter numerator: ");
    scanf("%d", &numerator);
    printf("Enter denominator: ");
    scanf("%d", &denominator);

    simplify_fraction(&numerator, &denominator);

    printf("Simplified Fraction: %d/%d\n", numerator, denominator);
    return 0;
}
