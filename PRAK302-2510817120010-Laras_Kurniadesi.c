#include <stdio.h>

void konversi_nilai_c() {
    int nilai;
    char grade;

    printf("--- Program Konversi Nilai C ---\n");
    printf("Masukkan nilai angka (0-100): ");
    
    if (scanf("%d", &nilai) != 1) {
        printf("Input tidak valid. Harap masukkan angka.\n");
        return;
    }

    if (nilai >= 80) {
        grade = 'A';
    } else if (nilai >= 70) {
        grade = 'B';
    } else if (nilai >= 60) {
        grade = 'C';
    } else if (nilai >= 50) {
        grade = 'D';
    } else {
        grade = 'E';
    }
    
    printf("\nInput: %d\n", nilai);
    printf("Output: %c\n", grade);
}

int main() {
    konversi_nilai_c(); 
    return 0;
}

/*
Jika ingin menggunakan nilai hardcode seperti contoh:
int main() {
    int contoh_nilai[] = {50, 75, 68, 98, 49};
    int n = sizeof(contoh_nilai) / sizeof(contoh_nilai[0]);

    for (int i = 0; i < n; i++) {
        int nilai = contoh_nilai[i];
        // ... (Masukkan blok if-else if di atas di sini)
        // ...
        printf("Input: %d -> Output: %c\n", nilai, grade);
    }
    return 0;
}
*/