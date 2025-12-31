#ifndef KAS_H
#define KAS_H

#include <vector>
#include <iostream>
#include "../kas/kas.h"

using namespace std;

// fungsi hitung
int hitungPemasukan(const vector<int> &kasMasuk);
int hitungPengeluaran(const vector<int> &kasKeluar);
int hitungSaldo(const vector<int> &kasMasuk, const vector<int> &kasKeluar);

// fungsi tampil
void tampilkanRingkasan(const vector<int> &kasMasuk, const vector<int> &kasKeluar);

// fungsi input pengeluaran
void tambahPengeluaran(vector<int> &kasKeluar);

#endif
