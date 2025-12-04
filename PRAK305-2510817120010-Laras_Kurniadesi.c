#include <stdio.h>

void konversi_detik_c() {
    long long total_detik; 
    
    printf("--- Program Konversi Detik C ---\n");
    printf("Masukkan total detik: ");
    
    if (scanf("%lld", &total_detik) != 1 || total_detik < 0) {
        printf("Input tidak valid. Harap masukkan bilangan bulat positif.\n");
        return;
    }

    int jam = (total_detik / 3600) % 24;      
    int hari = total_detik / 86400;           
    int menit = (total_detik % 3600) / 60;    
    int detik = total_detik % 60;             

    printf("\nInput: %lld\n", total_detik);
    printf("Output: ");

    if (hari > 0) {
        printf("%d hari %02d:%02d:%02d\n", hari, jam, menit, detik);
    } else {
        int total_jam_display = total_detik / 3600;
        printf("%02d:%02d:%02d\n", total_jam_display, menit, detik);
    }
}

int main() {
    konversi_detik_c(); 
    
    return 0;
}