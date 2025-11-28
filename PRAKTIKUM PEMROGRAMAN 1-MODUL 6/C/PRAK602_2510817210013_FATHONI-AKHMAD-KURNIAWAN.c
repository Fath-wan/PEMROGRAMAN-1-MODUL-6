#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int arr[1000];

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n; i++)
    {
        int hasil = arr[i] * (i + 1);
        printf("%d", hasil);
        if (i < n - 1)
            printf(" ");
    }

    return 0;
}
