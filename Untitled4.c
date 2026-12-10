
#include <stdio.h>

void xoaTrang(char *p)
{
    char *q;
    q = p;

    while (*p == ' ') p++;

    while (*p != '\0')
    {
        if (*p != ' ')
            *q++ = *p++;
        else
        {
            while (*p == ' ') p++;

            if (*p != '\0')
                *q++ = ' ';
        }
    }

    *q = '\0';
}

int main()
{
    char s[100];

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);

    xoaTrang(s);

    printf("Ket qua: %s", s);

    return 0;
}

