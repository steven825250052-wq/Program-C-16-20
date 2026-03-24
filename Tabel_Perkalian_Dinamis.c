#include <stdio.h>

int main() {
    int angka, i;

    printf("Ingin menampilkan tabel perkalian berapa? : ");
    scanf("%d", &angka);

    printf("Tabel Perkalian %d\n", angka);
    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", angka, i, angka * i);
    }

    return 0;
}