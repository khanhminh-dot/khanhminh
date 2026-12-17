#include <stdio.h>

int main() {
    double x, S, T;
    int i, dau = -1;
    
    printf("Nhap x (radian): ");
    scanf("%lf", &x);
    
    S = x;
    T = x;
    
    for (i = 3; i <= 21; i += 2) {
        T = T * (x * x) / (i * (i - 1));
        S += dau * T;
        dau = -dau;
    }
    
    printf("Sin(x) = %lf\n", S);
    return 0;
}

