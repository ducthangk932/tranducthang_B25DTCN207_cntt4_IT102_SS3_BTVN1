#include <stdio.h>

int main() {
    int n;
    double A = 0.0;
    int k;

    printf("Nhap n (>1): ");
    scanf("%d", &n);

    // Tinh tong A = 1/1^2 + 1/2^2 + ... + 1/(n-1)^2
    for (k = 1; k < n; k++) {
        A += 1.0 / (k * k);
    }

    printf("A = %.5lf\n", A);

    return 0;
}
