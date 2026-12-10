
#include <stdio.h>

int main()
{
    char s[100];
    char *p;
    int dem = 0;

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);

    p = s;

    while (*p != '\0')
    {
        if (*p == 't' && *(p+1) == 'h')
            dem++;

        p++;
    }

    printf("So chu th: %d", dem);

    return 0;
}

