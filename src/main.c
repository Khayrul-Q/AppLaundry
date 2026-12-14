
#include "../include/laundry.h"

// Variabel global
Transaksi dataLaundry[100];
int jumlahTransaksi = 0;

// Prototype modul lokal
void tampilkanMenu(void);

int main(void) {
    int pilihan;

    // Membaca data transaksi dari file
    muatDataFile(dataLaundry, &jumlahTransaksi);

    do {
        tampilkanMenu();

        printf("Masukkan pilihan: ");
        if (scanf("%d", &pilihan) != 1) {
            printf("Input harus berupa angka!\n");

            // Membersihkan input yang tidak valid
            while (getchar() != '\n');
            pilihan = 0;
            continue;
        }

        switch (pilihan) {
            case 1:
                inputTransaksi(dataLaundry, &jumlahTransaksi);
                simpanDataFile(dataLaundry, jumlahTransaksi);
                break;

            case 2:
                cetakLaporan(dataLaundry, jumlahTransaksi);
                break;

            case 3:
                simpanDataFile(dataLaundry, jumlahTransaksi);
                printf("\nTerima kasih telah menggunakan aplikasi!\n");
                break;

            default:
                printf("\nPilihan tidak tersedia!\n");
        }

    } while (pilihan != 3);

    return 0;
}

// Implementasi modul menu
void tampilkanMenu(void) {
    printf("\n");
    printf("====================================\n");
    printf("       APLIKASI MANAJEMEN LAUNDRY\n");
    printf("====================================\n");
    printf("1. Input Transaksi\n");
    printf("2. Cetak Data Laundry\n");
    printf("3. Keluar Program\n");
    printf("====================================\n");
}
