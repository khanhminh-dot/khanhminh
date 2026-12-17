#include <stdio.h>

int main() {
    int n, i;
    int uoc = 0;
    
    printf("Nhap so: ");
    scanf("%d", &n);
    
    for (i = 1; i <= n; i++) {
        if (n % i == 0) {
            uoc++;
        }
    }
    
    if (uoc == 2) printf("%d la so nguyen to\n", n);
    else printf("%d khong phai so nguyen to\n", n);
    
    return 0;
}

