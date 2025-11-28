#include <stdio.h>

int main()
{
    int r, c;
    scanf("%d %d", &r, &c);

    int total = r * c;
    int arr[1000];

    for (int i = 0; i < total; i++)
    {
        scanf("%d", &arr[i]);
    }

    int idx = 0;
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            printf("%d", arr[idx++]);
            if (j < c - 1)
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}
