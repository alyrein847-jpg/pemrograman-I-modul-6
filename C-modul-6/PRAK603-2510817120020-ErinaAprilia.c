#include <stdio.h>

int main() {
    int n1, n2;
    printf("Masukkan n1 dan n2: ");
    scanf("%d %d", &n1, &n2);

    if (n1 != n2) {
        printf("Jumlah tidak sama");
        return 0;
    }

    int pertama[n1], kedua[n2];
    printf("Masukkan nilai baris pertama: ");
    for (int i = 0; i < n1; i++) {
        scanf("%d", &pertama[i]);
    }

    printf("Masukkan nilai baris kedua: ");
    for (int i = 0; i < n2; i++) {
        scanf("%d", &kedua[i]);
    }

    printf("Hasil baris pertama dikali baris kedua adalah: ");
    for (int i = 0; i < n1; i++) {
        printf("%d ", pertama[i] * kedua[i]);
    }

    return 0;
}
