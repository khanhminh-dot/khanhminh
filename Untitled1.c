
#include <stdio.h>

void timMaxMin(int *p, int n)
{
    int max, min, i;

    max = min = *p;

    for (i = 1; i < n; i++)
    {
        if (*(p+i) > max) max = *(p+i);
        if (*(p+i) < min) min = *(p+i);
    }

    printf("Max = %d\n", max);
    printf("Min = %d", min);
}

int main()
{
    int a[100], n, i;

    printf("Nhap n: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) return 0;

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    timMaxMin(a, n);

    return 0;
}

