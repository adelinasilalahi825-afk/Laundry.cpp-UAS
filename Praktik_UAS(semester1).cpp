#include <iostream>
#include <string>
using namespace std;

// Fungsi 1: Menghitung total biaya + diskon 10% jika berat >= 5 kg
int hitungBiaya(int jenis, int berat) {
    int tarif = 0;

    if (jenis == 1) tarif = 6000;       // Cuci Reguler
    else if (jenis == 2) tarif = 10000; // Cuci Express
    else if (jenis == 3) tarif = 15000; // Dry Cleaning

    int subtotal = tarif * berat;
    int diskon = 0;

    if (berat >= 5) {
        diskon = subtotal * 10 / 100;
    }

    return subtotal - diskon;
}

// Fungsi 2 (void): Mencetak nota per transaksi
void cetakNota(string namaPelanggan, int jenis, int beratKg, int totalBayar) {
    string namaLayanan;
    int tarif = 0;

    if (jenis == 1) {
        namaLayanan = "Cuci Reguler";
        tarif = 6000;
    } else if (jenis == 2) {
        namaLayanan = "Cuci Express";
        tarif = 10000;
    } else {
        namaLayanan = "Dry Cleaning";
        tarif = 15000;
    }

    int subtotal = tarif * beratKg;
    int diskon = 0;
    if (beratKg >= 5) {
        diskon = subtotal * 10 / 100;
    }

    cout << "\n--- NOTA PEMESANAN LAUNDRY ---\n";
    cout << "Nama     : " << namaPelanggan << endl;
    cout << "Layanan  : " << namaLayanan << " (Rp " << tarif << "/kg)\n";
    cout << "Berat    : " << beratKg << " kg\n";
    cout << "Subtotal : Rp " << subtotal << endl;
    cout << "Diskon   : Rp " << diskon << endl;
    cout << "Total    : Rp " << totalBayar << endl;
    cout << "------------------------------\n";
}

// Fungsi 3 (void): Menampilkan rekap seluruh pesanan dari array
void tampilRekap(string nama[], int berat[], int total[], int jumlah) {
    cout << "\n--- REKAP PESANAN LAUNDRY ---\n";
    if (jumlah == 0) {
        cout << "Belum ada pesanan tersimpan.\n";
        return;
    }

    int totalPendapatan = 0;
    for (int i = 0; i < jumlah; i++) {
        cout << (i + 1) << ". " << nama[i]
             << " | Berat: " << berat[i] << " kg"
             << " | Bayar: Rp " << total[i] << endl;
        totalPendapatan += total[i];
    }
    cout << "Total Pendapatan: Rp " << totalPendapatan << endl;
}

int main() {
    string nama[10];
    int berat[10];
    int total[10];
    int jumlah = 0;
    int menu;

    do {
        cout << "\n=== APLIKASI PEMESANAN JASA LAUNDRY ===\n";
        cout << "1. Daftar Layanan & Tarif\n";
        cout << "2. Input Pemesanan Baru\n";
        cout << "3. Lihat Rekap Pesanan\n";
        cout << "4. Keluar\n";
        cout << "Pilih menu: ";
        cin >> menu;

        if (menu == 1) {
            cout << "\n--- DAFTAR LAYANAN ---\n";
            cout << "1. Cuci Reguler  : Rp 6.000 / kg\n";
            cout << "2. Cuci Express  : Rp 10.000 / kg\n";
            cout << "3. Dry Cleaning  : Rp 15.000 / kg\n";
            cout << "Diskon 10% untuk berat >= 5 kg\n";
        } else if (menu == 2) {
            if (jumlah >= 10) {
                cout << "Kapasitas data penuh (maksimal 10 pesanan)!\n";
                continue;
            }

            int jenis, kg;
            cout << "Nama pelanggan: ";
            cin >> nama[jumlah];

            cout << "Pilih jenis layanan (1-3): ";
            cin >> jenis;
            if (jenis < 1 || jenis > 3) {
                cout << "Jenis layanan tidak valid!\n";
                continue;
            }

            cout << "Masukkan berat cucian (1 - 50 kg): ";
            cin >> kg;
            if (kg < 1 || kg > 50) {
                cout << "Berat di luar batas (harus 1 - 50 kg)!\n";
                continue;
            }

            berat[jumlah] = kg;
            total[jumlah] = hitungBiaya(jenis, kg);

            cetakNota(nama[jumlah], jenis, berat[jumlah], total[jumlah]);
            jumlah++;
        } else if (menu == 3) {
            tampilRekap(nama, berat, total, jumlah);
        } else if (menu == 4) {
            cout << "Terima kasih Sudah Laundry disini.\n";
        } else {
            cout << "Pilihan menu tidak valid! Pilih 1-4 saja.\n";
        }
    } while (menu != 4);

    return 0;
}