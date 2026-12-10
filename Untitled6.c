
#include <stdio.h>
#include <ctype.h>

int main()
{
    char s[100];
    char *p;
    int dauTu = 1;

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);

    p = s;

    while (*p != '\0')
    {
        if (*p == ' ')
            dauTu = 1;
        else if (dauTu == 1)
        {
            *p = toupper(*p);
            dauTu = 0;
        }
        else
            *p = tolower(*p);

        p++;
    }

    printf("Ket qua: %s", s);

    return 0;
}

