
#include <stdio.h>

char *so[] = {"khong", "mot", "hai", "ba", "bon",
              "nam", "sau", "bay", "tam", "chin"};

int main()
{
    int n, tram, chuc, dv;

    printf("Nhap so co 3 chu so: ");
    scanf("%d", &n);

    if (n < 100 || n > 999)
    {
        printf("So khong hop le!");
        return 0;
    }

    tram = n / 100;
    chuc = (n % 100) / 10;
    dv = n % 10;

    printf("%s tram ", so[tram]);

    if (chuc == 0 && dv != 0)
        printf("le %s", so[dv]);
    else if (chuc == 0 && dv == 0)
        printf("");
    else if (chuc == 1)
    {
        printf("muoi");

        if (dv == 5) printf(" lam");
        else if (dv != 0) printf(" %s", so[dv]);
    }
    else
    {
        printf("%s muoi", so[chuc]);

        if (dv == 1) printf(" mot");
        else if (dv == 4) printf(" tu");
        else if (dv == 5) printf(" lam");
        else if (dv != 0) printf(" %s", so[dv]);
    }

    return 0;
}

