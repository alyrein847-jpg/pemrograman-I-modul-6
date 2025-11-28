#include <stdio.h>

int main() {
    int ordo;
    printf("Tentukan ordo matriks: ");
    scanf("%d", &ordo);

    char temp[50]; 
    int A[20][20], B[20][20], hasil_perkalian[20][20];

    printf("Masukkan isi matriks A: \n");
    for (int i = 0; i < ordo; i++) {
        for (int j = 0; j < ordo; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    printf("Masukkan isi matriks B: \n");
    for (int i = 0; i < ordo; i++) {
        for (int j = 0; j < ordo; j++) {
            scanf("%d", &B[i][j]);
        }
    }

    for (int i = 0; i < ordo; i++) {
        for (int j = 0; j < ordo; j++) {
            hasil_perkalian[i][j] = 0;
            for (int k = 0; k < ordo; k++) {
                hasil_perkalian[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    printf("Matriks AXB\n");
    for (int i = 0; i < ordo; i++) {
        for (int j = 0; j < ordo; j++) {
            printf("%d ", hasil_perkalian[i][j]);
        }
        printf("\n");
    }

    return 0;
}