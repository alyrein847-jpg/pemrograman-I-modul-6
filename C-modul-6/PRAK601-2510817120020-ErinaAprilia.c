#include <stdio.h>

int main() {
    int baris, kolom;
    printf("Masukkan jumlah baris dan kolom: ");
    scanf("%d %d", &baris, &kolom);

    int total = baris * kolom;
    int matrix[1000]; 
    
    printf("Masukkan angka yang ada di dalam matriks : ");
    for (int i = 0; i < total; i++) {
        scanf("%d", &matrix[i]);
    }

    printf("Matriks yang dihasilkan adalah: \n");
    int index = 0;
    for (int i = 0; i < baris; i++) {
        for (int j = 0; j < kolom; j++) {
            printf("%d ", matrix[index++]);
        }
        printf("\n");
    }

    return 0;
}