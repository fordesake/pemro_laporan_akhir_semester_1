#include <stdio.h>

void kategori_ejaan_c() {
    int N;

    printf("--- Program Kategori Ejaan C ---\n");
    printf("Masukkan bilangan cacah (0-99): ");
    
    if (scanf("%d", &N) != 1) {
        printf("Input tidak valid.\n");
        return;
    }

    printf("\nInput: %d\n", N);
    printf("Output: ");

    if (N >= 100 || N < 0) {
        printf("Anda Menginput Melebihi Limit Bilangan\n");
    } else if (N == 0) {
        printf("Nol\n");
    } else if (N >= 11 && N <= 19) {
        printf("Belasan\n");
    } else if (N >= 10 && N <= 99) {
        printf("Puluhan\n");
    } else {
        printf("Satuan\n");
    }
}

int main() {
    // Contoh untuk menguji fungsi
    kategori_ejaan_c(); // Coba masukkan 3, 0, 100, 62, 13
    
    return 0;
}