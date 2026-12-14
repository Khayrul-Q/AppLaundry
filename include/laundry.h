
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Struktur data transaksi laundry
typedef struct {
    char id[10];
    char nama[50];
    char noTelepon[20];
    char jenisLayanan[20];
    float berat;
    double totalBiaya;
    char status[20];
} Transaksi;

// Variabel global
extern Transaksi dataLaundry[100];
extern int jumlahTransaksi;

// Modul program utama
void tampilkanMenu(void);

// Modul transaksi
void inputTransaksi(Transaksi data[], int *jumlah);
void generateID(int nomor, char id[]);
double hitungBiaya(int kodeLayanan, float berat);
int validasiTransaksi(char nama[], char noTelepon[],
                      int kodeLayanan, float berat);

// Modul laporan
void cetakLaporan(Transaksi data[], int jumlah);
void tampilkanSemuaTransaksi(Transaksi data[], int jumlah);
void ampilkanBerdasarkanLayanan(
    Transaksi data[], int jumlah, int kodeLayanan
);
float hitungTotalBerat(Transaksi data[], int jumlah);
int hitungTransaksiDiskon(Transaksi data[], int jumlah);
double hitungTotalPendapatan(Transaksi data[], int jumlah);

// Modul pengelolaan file
void muatDataFile(Transaksi data[], int *jumlah);
void simpanDataFile(Transaksi data[], int jumlah);
