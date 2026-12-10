
#include <stdio.h>

int main()
{
    char s[100];
    char *p;

    printf("Nhap chuoi: ");
    fgets(s, sizeof(s), stdin);

    p = s;

    while (*p != '\0')
    {
        while (*p == ' ' || *p == '\n')
            p++;

        if (*p == '\0') break;

        while (*p != ' ' && *p != '\n' && *p != '\0')
        {
            printf("%c", *p);
            p++;
        }

        printf("\n");
    }

    return 0;
}

