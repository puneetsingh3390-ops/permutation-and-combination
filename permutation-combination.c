#include <stdio.h>


long long factorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}


long long permutation(int n, int r) {
    return factorial(n) / factorial(n - r);
}

long long combination(int n, int r) {
    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main() {
    int choice, n, r;

    printf("=== Permutation & Combination Calculator ===\n");
    printf("1. Permutation (nPr)\n");
    printf("2. Combination (nCr)\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter value of n: ");
    scanf("%d", &n);
    printf("Enter value of r: ");
    scanf("%d", &r);

    if (r > n || n < 0 || r < 0) {
        printf("Invalid input! Ensure n >= r and both are non-negative.\n");
        return 1;
    }

    switch (choice) {
        case 1:
            printf("Permutation (%dP%d) = %lld\n", n, r, permutation(n, r));
            break;
        case 2:
            printf("Combination (%dC%d) = %lld\n", n, r, combination(n, r));
            break;
        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
