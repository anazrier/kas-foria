#include "kas.h"

// hitung total kas masuk
int hitungPemasukan(const vector<int> &kasMasuk)
{
    int total = 0;
    for (int uang : kasMasuk)
    {
        total += uang;
    }
    return total;
}

// hitung total kas keluar
int hitungPengeluaran(const vector<int> &kasKeluar)
{
    int total = 0;
    for (int uang : kasKeluar)
    {
        total += uang;
    }
    return total;
}

// hitung saldo kas
int hitungSaldo(const vector<int> &kasMasuk, const vector<int> &kasKeluar)
{
    return hitungPemasukan(kasMasuk) - hitungPengeluaran(kasKeluar);
}

// tampilkan ringkasan kas
void tampilkanRingkasan(const vector<int> &kasMasuk, const vector<int> &kasKeluar)
{
    int totalMasuk = hitungPemasukan(kasMasuk);
    int totalKeluar = hitungPengeluaran(kasKeluar);
    int saldo = hitungSaldo(kasMasuk, kasKeluar);

    cout << "\n========= RINGKASAN KAS =========\n";
    cout << "Total Kas Masuk   : Rp " << totalMasuk << endl;
    cout << "Total Kas Keluar  : Rp " << totalKeluar << endl;
    cout << "Saldo Kas         : Rp " << saldo << endl;
    cout << "================================\n";
}

// tambah pengeluaran kas
void tambahPengeluaran(vector<int> &kasKeluar)
{
    int keluar;
    cout << "Masukkan nominal pengeluaran : ";
    cin >> keluar;

    if (keluar <= 0)
    {
        cout << "[ERROR] Nominal tidak valid!\n";
        return;
    }

    kasKeluar.push_back(keluar);
    cout << "[SUKSES] Pengeluaran berhasil dicatat.\n";
}
