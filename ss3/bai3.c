#include <stdio.h>
#include <math.h>

int main() {
    double r;
    double chu_vi;
    double dien_tich;

    printf("Nhap ban kinh hinh tron: ");
    scanf("%lf", &r);

    chu_vi = 2 * M_PI * r;
    dien_tich = M_PI * r * r;

    printf("Chu vi = %.2lf\n", chu_vi);
    printf("Dien tich = %.2lf\n", dien_tich);

    return 0;
}
