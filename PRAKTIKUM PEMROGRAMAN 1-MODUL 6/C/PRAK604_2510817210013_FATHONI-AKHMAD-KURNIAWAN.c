#include <stdio.h>
#include <string.h>

int main()
{
    char kode[1000], pesan[1000];

    fgets(kode, sizeof(kode), stdin);
    fgets(pesan, sizeof(pesan), stdin);

    kode[strcspn(kode, "\n")] = '\0';
    pesan[strcspn(pesan, "\n")] = '\0';

    int len1 = strlen(kode);
    int len2 = strlen(pesan);

    if (len1 != len2)
    {
        printf("Panjang kalimat berbeda, pesan palsu");
        return 0;
    }

    char hasil[1000];
    int countStar = 0, countHash = 0;

    for (int i = 0; i < len1; i++)
    {
        if (kode[i] == pesan[i])
        {
            hasil[i] = '*';
            countStar++;
        }
        else
        {
            hasil[i] = '#';
            countHash++;
        }
    }
    hasil[len1] = '\0';

    printf("%s\n", hasil);
    printf("* = %d\n", countStar);
    printf("# = %d\n", countHash);

    if (countStar >= countHash)
        printf("Pesan Asli");
    else
        printf("Pesan Palsu");

    return 0;
}
