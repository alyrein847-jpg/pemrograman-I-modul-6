#include <stdio.h>
#include <string.h>

int main() {
    char kode[200], pesan[200];

    fgets(kode, sizeof(kode), stdin);
    fgets(pesan, sizeof(pesan), stdin);

    kode[strcspn(kode, "\n")] = '\0';
    pesan[strcspn(pesan, "\n")] = '\0';

    if (strlen(kode) != strlen(pesan)) {
        printf("Panjang kalimat berbeda, pesan palsu");
        return 0;
    }
    int len = strlen(kode);
    int bintang = 0, pagar = 0;

    for (int i = 0; i < len; i++) {
        if (kode[i] == ' ' && pesan[i] == ' ') {
            printf(" ");
            continue;
        }
        if (kode[i] == pesan[i]) {
            printf("*");
            bintang++;
        } else {
            printf("#");
            pagar++;
        }
    }
    printf("\n");
    printf("* = %d\n", bintang);
    printf("# = %d\n", pagar);
    if (bintang >= pagar)
        printf("Pesan Asli\n");
    else
        printf("Pesan Palsu\n");
    return 0;
}