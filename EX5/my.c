#include <stdio.h>

int compare(int a, int b) {
    if (a > b) return 1;
    if (b > a) return -1;
    return 0;
}

int compare_absolute(int a, int b) {
    int absA = a < 0 ? -a : a;
    int absB = b < 0 ? -b : b;
    if (absA > absB) return 1;
    if (absB > absA) return -1;
    return 0;
}

int max(int a, int b, int (*cmp)(int, int)) {
    if (cmp(a, b) >= 0)
        return a;
    else
        return b;
}

int main() {
    int a, b;
    printf("Enter a: ");
    scanf("%d", &a);
    printf("Enter b: ");
    scanf("%d", &b);

    printf("Simple Comparison: max = %d\n", max(a, b, compare));
    printf("Absolute Comparison: max = %d\n", max(a, b, compare_absolute));
    return 0;
}
