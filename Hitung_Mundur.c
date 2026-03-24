#include <stdio.h>

int main() {
    int waktu = 5;

    printf("Hitung mundur dimulai...\n");
    
    while (waktu > 0) {
        printf("%d...\n", waktu);
        waktu--; 
    }
    
    printf("BOOM!\n");

    return 0;
}