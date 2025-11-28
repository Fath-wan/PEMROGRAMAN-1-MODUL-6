#include <stdio.h>

int main()
{
    int n1, n2;
    scanf("%d %d", &n1, &n2);

    if (n1 != n2)
    {
        printf("Jumlah tidak sama");
        return 0;
    }

    int a[1000], b[1000];

    for (int i = 0; i < n1; i++)
    {
        scanf("%d", &a[i]);
    }
    for (int i = 0; i < n2; i++)
    {
        scanf("%d", &b[i]);
    }

    for (int i = 0; i < n1; i++)
    {
        printf("%d", a[i] * b[i]);
        if (i < n1 - 1)
            printf(" ");
    }

    return 0;
}
