#include <stdio.h>

int main() {
    int n, i;
    long long tong = 0;
    
    printf("Nhap n: ");
    scanf("%d", &n);
    
    for (i = 1; i <= n; i++) {
        tong += i;
    }
    
    printf("Tong S = %lld\n", tong);
    return 0;
}

