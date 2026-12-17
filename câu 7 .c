#include <stdio.h>

int main() {
    double x, Tong, T;
    int i, dau = 1;
    
    printf("Nhap x: ");
    scanf("%lf", &x);
    
    Tong = x;
    T = x;
    
    for (i = 2; i <= 20; i += 2) {
        T = T * (x * x) / (i * (i - 1));
        Tong += dau * T;
        dau = -dau;
    }
    
    printf("Tong chuoi = %lf\n", Tong);
    return 0;
}

