#include <stdio.h>
#include <math.h>

int main() {
    int n, i;
    long long S = 0;
    
    printf("Nhap n: ");
    scanf("%d", &n);
    
    for (i = 1; i <= n; i++) {
        S += pow(i, i);
    }
    
    printf("Tong S = %lld\n", S);
    return 0;
}

