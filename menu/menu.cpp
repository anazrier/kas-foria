    #include "menu.h"
#include "../kas/kas.h"
#include <iostream>
#include <cstdlib>
#include <vector>

    void clear() {
        #ifdef _WIN32
            system("cls");
        #else
            system("clear");
        #endif
    }

    void judulheader() {
        cout << "=========================================" << endl;
        cout << "                KAS FORIA                " << endl;
        cout << "=========================================" << endl;
    }

    void menuUtama(vector<mahasiswa> &dataMahasiswa, vector<tagihan> &dataTagihan, vector<int> &kasMasuk, vector<int> &kasKeluar)
    {
        int pilihan; 
        
        do{
            clear();
            judulheader();

            cout << "\n-------------- MENU UTAMA --------------\n" << endl;
            cout << "1. Tambah Mahasiswa" << endl;
            cout << "2. Lihat Data Mahasiswa" << endl;
            cout << "3. Update Nama Mahasiswa" << endl;
            cout << "4. Hapus Mahasiswa" << endl;
            cout << "5. Tambah Tagihan" << endl;
            cout << "6. Lihat Data Tagihan" << endl;
            cout << "7. Update Data Tagihan" << endl;
            cout << "8. Tambah Pengeluaran Kas" << endl;
            cout << "9. Lihat Ringkasan Kas" << endl;
            cout << "0. Keluar & Simpan" << endl;
            
            cout << "\nPilih Menu (0-4) : ";
            cin >> pilihan;
            cin.ignore();
            cout << endl;

            switch (pilihan) {
                case 1:
                    clear();
                    addMahasiswa (dataMahasiswa);
                    break;
                case 2:
                    clear();
                    showMahasiswa (dataMahasiswa);
                    break;
                case 3:
                    clear();
                    updateMahasiswa (dataMahasiswa);
                    break;
                case 4:
                    clear();
                    deleteMahasiswa (dataMahasiswa);
                    break;
                case 5:
                    clear();
                    addTagihan (dataTagihan, dataMahasiswa);
                    break;
                case 6:
                    clear();
                    showTagihan (dataTagihan);
                    break;
                case 7:
                    clear();
                    updateTagihan(dataTagihan, kasMasuk);
                    break;
                case 8:
                    tambahPengeluaran(kasKeluar);
                    break;
                case 9:
                    tampilkanRingkasan(kasMasuk, kasKeluar);
                    break;
                case 0:
                    cout << "Menyimpan data dan keluar..." << endl;
                    clear();
                    break;
                default:
                    cout << "Pilihan tidak valid!" << endl;
            }

            if (pilihan != 0) {
                cout << "\nTekan Enter Untuk Kembali ke Menu...";
                cin.get();
            }
        } while (pilihan != 0);
    }