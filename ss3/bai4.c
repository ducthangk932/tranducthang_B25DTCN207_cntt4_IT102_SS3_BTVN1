#include <stdio.h>

int main() {
    double toan, van, anh;
    double tong_diem, diem_trung_binh;

    printf("Nhap diem Toan: ");
    scanf("%lf", &toan);

    printf("Nhap diem Van: ");
    scanf("%lf", &van);

    printf("Nhap diem Anh: ");
    scanf("%lf", &anh);

    tong_diem = toan + van + anh;
    diem_trung_binh = tong_diem / 3.0;

    printf("Tong diem = %.2lf\n", tong_diem);
    printf("Diem trung binh = %.2lf\n", diem_trung_binh);

    return 0;
}
