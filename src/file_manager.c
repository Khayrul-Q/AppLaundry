
#include "../include/laundry.h"

// Prosedur untuk membaca data transaksi dari file
// I.S. Array data tersedia dan jumlah bernilai 0
// F.S. Data dari file dimasukkan ke dalam array
void muatDataFile(Transaksi data[], int *jumlah) {
    FILE *file;

    // Membuka file untuk dibaca
    file = fopen("data_laundry.txt", "r");

    // Jika file belum ada, buat file baru
    if (file == NULL) {
        file = fopen("data_laundry.txt", "w");

        if (file != NULL) {
            fclose(file);
        }

        *jumlah = 0;
        return;
    }

    *jumlah = 0;

    // Membaca data selama masih ada data di file
    while (*jumlah < 100 &&
       fscanf(file, "%9[^|]|%49[^|]|%19[^|]|%19[^|]|%f|%lf|%19[^\n]\n",
              data[*jumlah].id,
              data[*jumlah].nama,
              data[*jumlah].noTelepon,
              data[*jumlah].jenisLayanan,
              &data[*jumlah].berat,
              &data[*jumlah].totalBiaya,
              data[*jumlah].status) == 7) {

    (*jumlah)++;
}

    // Menutup file setelah selesai dibaca
    fclose(file);

    printf("Data laundry berhasil dimuat.\n");
}

// Prosedur untuk menyimpan data transaksi ke file
// I.S. Array berisi data transaksi
// F.S. Seluruh data transaksi tersimpan dalam file
void simpanDataFile(Transaksi data[], int jumlah) {
    FILE *file;

    // Membuka file untuk ditulis
    file = fopen("data_laundry.txt", "w");

    if (file == NULL) {
        printf("Gagal membuka file!\n");
        return;
    }

    // Menyimpan setiap transaksi ke dalam file
    for (int i = 0; i < jumlah; i++) {
        fprintf(file, "%s|%s|%s|%s|%.2f|%.0f|%s\n",
            data[i].id,
            data[i].nama,
            data[i].noTelepon,
            data[i].jenisLayanan,
            data[i].berat,
            data[i].totalBiaya,
            data[i].status);
    }

    // Menutup file setelah selesai disimpan
    fclose(file);

    printf("Data laundry berhasil disimpan.\n");
}
