
#include <stdio.h>
#include <ctype.h>

int main()
{
    char s[100];
    char *p;

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);

    p = s;

    printf("Chu thuong: ");
    while (*p != '\0')
    {
        printf("%c", tolower(*p));
        p++;
    }

    p = s;

    printf("\nChu HOA: ");
    while (*p != '\0')
    {
        printf("%c", toupper(*p));
        p++;
    }

    return 0;
}

