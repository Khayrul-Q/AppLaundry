#include "../include/laundry.h"

// Fungsi untuk membuat ID transaksi otomatis
// I.S. nomor berisi nomor urut transaksi
// F.S. id berisi ID transaksi, contoh L001
void generateID(int nomor, char id[]) {
    snprintf(id, 10, "L%03d", nomor);
}

// Fungsi untuk menghitung biaya laundry
// I.S. kodeLayanan dan berat sudah diketahui
// F.S. mengembalikan total biaya setelah diskon
double hitungBiaya(int kodeLayanan, float berat) {
    double tarif;
    double total;

    // Menentukan tarif berdasarkan jenis layanan
    switch (kodeLayanan) {
        case 1:
            tarif = 5000;
            break;

        case 2:
            tarif = 7000;
            break;

        case 3:
            tarif = 10000;
            break;

        default:
            return 0;
    }

    total = tarif * berat;

    // Diskon 10% jika berat lebih dari 5 kg
    if (berat > 5) {
        total = total - (total * 0.10);
    }

    return total;
}

// Fungsi untuk memvalidasi data transaksi
// I.S. data pelanggan dan layanan sudah dimasukkan
// F.S. mengembalikan 1 jika valid, 0 jika tidak valid
int validasiTransaksi(char nama[], char noTelepon[],
                      int kodeLayanan, float berat) {

    if (strlen(nama) == 0 || strlen(noTelepon) == 0) {
        return 0;
    }

    if (kodeLayanan < 1 || kodeLayanan > 3) {
        return 0;
    }

    if (berat <= 0) {
        return 0;
    }

    return 1;
}

// Prosedur untuk memasukkan transaksi baru
// I.S. data berisi daftar transaksi dan jumlah berisi banyak transaksi
// F.S. data bertambah satu jika transaksi berhasil dimasukkan
void inputTransaksi(Transaksi data[], int *jumlah) {
    Transaksi baru;
    int kodeLayanan;

    // Memeriksa kapasitas penyimpanan
    if (*jumlah >= 100) {
        printf("\nKapasitas transaksi sudah penuh!\n");
        return;
    }

    printf("\n========== INPUT TRANSAKSI ==========\n");

    // Input nama pelanggan
    printf("Nama pelanggan  : ");
    if (scanf(" %49[^\n]", baru.nama) != 1) {
        printf("Input nama tidak valid!\n");
        return;
    }

    // Input nomor telepon
    printf("Nomor telepon   : ");
    if (scanf(" %19s", baru.noTelepon) != 1) {
        printf("Input nomor telepon tidak valid!\n");
        return;
    }

    // Menampilkan pilihan layanan
    printf("\nJenis layanan:\n");
    printf("1. Cuci Kering  - Rp5.000/kg\n");
    printf("2. Cuci Setrika - Rp7.000/kg\n");
    printf("3. Express      - Rp10.000/kg\n");

    printf("Pilih layanan   : ");
    if (scanf("%d", &kodeLayanan) != 1) {
        printf("Pilihan harus berupa angka!\n");
        return;
    }

    // Input berat cucian
    printf("Berat cucian (kg): ");
    if (scanf("%f", &baru.berat) != 1) {
        printf("Berat harus berupa angka!\n");
        return;
    }

    // Memeriksa validitas data
    if (!validasiTransaksi(baru.nama, baru.noTelepon,
                           kodeLayanan, baru.berat)) {
        printf("\nData transaksi tidak valid!\n");
        return;
    }

    // Membuat ID transaksi
    generateID(*jumlah + 1, baru.id);

    // Menentukan nama layanan
    switch (kodeLayanan) {
        case 1:
            strcpy(baru.jenisLayanan, "Cuci Kering");
            break;

        case 2:
            strcpy(baru.jenisLayanan, "Cuci Setrika");
            break;

        case 3:
            strcpy(baru.jenisLayanan, "Express");
            break;
    }
    strcpy(baru.status, "Menunggu");

    // Menghitung total biaya
    baru.totalBiaya = hitungBiaya(kodeLayanan, baru.berat);

    // Menyimpan transaksi ke array
    data[*jumlah] = baru;
    (*jumlah)++;

    // Menampilkan hasil transaksi
    printf("\nTransaksi berhasil ditambahkan!\n");
    printf("ID Transaksi : %s\n", baru.id);
    printf("Nama         : %s\n", baru.nama);
    printf("Layanan      : %s\n", baru.jenisLayanan);
    printf("Berat        : %.2f kg\n", baru.berat);
    printf("Total biaya  : Rp%.0f\n", baru.totalBiaya);
}
