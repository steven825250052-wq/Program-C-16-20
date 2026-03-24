#include <stdio.h>

int main() {
    int n, i, total = 0;

    printf("Masukkan batas angka (N): ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        total = total + i; 
    }

    printf("Total penjumlahan dari 1 sampai %d adalah: %d\n", n, total);

    return 0;
}