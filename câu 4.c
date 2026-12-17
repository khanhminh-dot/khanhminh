#include <stdio.h>

int main() {
    int a, b, max;
    
    printf("Nhap 2 so: ");
    scanf("%d %d", &a, &b);
    
    max = a;
    if (b > max) {
        max = b;
    }
    
    printf("So lon nhat la: %d\n", max);
    return 0;
}

