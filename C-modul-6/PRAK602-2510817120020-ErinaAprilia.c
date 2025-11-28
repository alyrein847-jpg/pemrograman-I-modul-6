#include <stdio.h>

int main() {
    int ruangan;
    printf("Tentukan jumlah ruangan: ");
    scanf("%d", &ruangan);

    int zetsu[ruangan];

    printf("Tentukan banyaknya zetsu putih yang dimasukkan pada setiap ruangan: ");
    for (int i = 0; i < ruangan; i++) {
        scanf("%d", &zetsu[i]);
    }

    printf("Jumlah zetsu putih setelah membelah diri pada setiap ruangan. : ");
    for (int i = 0; i < ruangan; i++) {
        printf("%d ", zetsu[i] * (i + 1));
    }

    return 0;
}