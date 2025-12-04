#include <stdio.h>

int main() {
    int N;

    printf("--- Program Pengecekan Bilangan C ---\n");
    printf("Masukkan sebuah bilangan bulat N: ");
    
    if (scanf("%d", &N) != 1) {
        printf("Input tidak valid. Harap masukkan bilangan bulat.\n");
        return 1;
    }

    printf("\nInput: %d\n", N);
    printf("Output: ");

    if (N > 0) {
        printf("positif\n");
    } else if (N < 0) {
        printf("negatif\n");
    } else {
        printf("nol\n");
    }

    return 0;
}