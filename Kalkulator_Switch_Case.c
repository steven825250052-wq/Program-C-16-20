#include <stdio.h>

int main() {
    char operator;
    float angka1, angka2;

    printf("Pilih operator (+, -, *, /): ");
    scanf("%c", &operator);
    
    printf("Masukkan dua angka: ");
    scanf("%f %f", &angka1, &angka2);

    switch (operator) {
        case '+':
            printf("%.1f + %.1f = %.1f\n", angka1, angka2, angka1 + angka2);
            break;
        case '-':
            printf("%.1f - %.1f = %.1f\n", angka1, angka2, angka1 - angka2);
            break;
        case '*':
            printf("%.1f * %.1f = %.1f\n", angka1, angka2, angka1 * angka2);
            break;
        case '/':
            if (angka2 != 0) {
                printf("%.1f / %.1f = %.2f\n", angka1, angka2, angka1 / angka2);
            } else {
                printf("Error: Pembagian dengan nol!\n");
            }
            break;
        default:
            printf("Operator tidak dikenali!\n");
    }
    return 0;
}