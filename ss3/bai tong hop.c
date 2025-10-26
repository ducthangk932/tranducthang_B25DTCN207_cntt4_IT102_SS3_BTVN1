#include <stdio.h>
#include <math.h>

int main() {
    int a, b;
    double S;

    printf("Nhap a = ");
    scanf("%d", &a);

    printf("Nhap b = ");
    scanf("%d", &b);

    S = (sqrt((double)a) + sqrt((double)b)) / 10.0;

    printf("S = %.2lf\n", S);

    return 0;
}

