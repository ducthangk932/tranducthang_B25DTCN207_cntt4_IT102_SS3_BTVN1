#include <stdio.h>

int main() {
    int so_nguyen, so_dao_nguoc;
    int a, b, c, d;

    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &so_nguyen);

    // Lay cac chu so hang don vi, chuc, tram, nghin
    d = so_nguyen % 10;          // Chu so hang don vi (vd: 4)
    c = (so_nguyen / 10) % 10;   // Chu so hang chuc (vd: 3)
    b = (so_nguyen / 100) % 10;  // Chu so hang tram (vd: 2)
    a = so_nguyen / 1000;        // Chu so hang nghin (vd: 1)

    // Dao nguoc so
    so_dao_nguoc = d * 1000 + c * 100 + b * 10 + a;

    printf("So nghich dao la: %d\n", so_dao_nguoc);

    return 0;
}
