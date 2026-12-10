
#include <stdio.h>
#include <string.h>

int main()
{
    char s[100];
    char *p, *ten;

    printf("Nhap ho ten: ");
    fgets(s, sizeof(s), stdin);

    s[strcspn(s, "\n")] = '\0';

    p = s;

    while (*p == ' ') p++;

    ten = p;

    while (*p != '\0')
    {
        if (*p == ' ' && *(p+1) != '\0')
            ten = p + 1;
        p++;
    }

    if (ten == s || ten == s + strlen(s))
    {
        printf("Ten: %s", s);
    }
    else
    {
        *(ten-1) = '\0';
        printf("Ho lot: %s\n", s);
        printf("Ten: %s", ten);
    }

    return 0;
}

