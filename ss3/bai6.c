#include <stdio.h>

int main() {
    double day, chieu_cao;
    double dien_tich;

    printf("Nhap do dai canh day: ");
    scanf("%lf", &day);

    printf("Nhap chieu cao: ");
    scanf("%lf", &chieu_cao);

    dien_tich = 0.5 * day * chieu_cao;

    printf("Dien tich tam giac = %.2lf\n", dien_tich);

    return 0;
}
