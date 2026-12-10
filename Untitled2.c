
#include <stdio.h>

void sapXep(int *p, int n, int k)
{
    int i, j, t;

    for (i = 0; i < n-1; i++)
        for (j = i+1; j < n; j++)
        {
            if ((k == 1 && *(p+i) > *(p+j)) ||
                (k == 2 && *(p+i) < *(p+j)))
            {
                t = *(p+i);
                *(p+i) = *(p+j);
                *(p+j) = t;
            }
        }
}

int main()
{
    int a[100], b[100], n, i;

    printf("Nhap n: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) return 0;

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < n; i++)
        b[i] = a[i];

    sapXep(a, n, 1);
    sapXep(b, n, 2);

    printf("Tang dan: ");
    for (i = 0; i < n; i++)
        printf("%d ", a[i]);

    printf("\nGiam dan: ");
    for (i = 0; i < n; i++)
        printf("%d ", b[i]);

    return 0;
}

