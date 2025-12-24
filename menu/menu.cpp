    #include "menu.h"
    #include <iostream>
    #include <cstdlib>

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

    void menuMahasiswa(vector<mahasiswa> &data){
        int pilihan; 
        
        do{
            clear();
            judulheader();

            cout << "\n-------------- MENU UTAMA --------------\n" << endl;
            cout << "1. Tambah Mahasiswa" << endl;
            cout << "2. Lihat Data Mahasiswa" << endl;
            cout << "3. Update Nama Mahasiswa" << endl;
            cout << "4. Hapus Mahasiswa" << endl;
            cout << "0. Keluar & Simpan" << endl;
            
            cout << "\nPilih Menu (0-4) : ";
            cin >> pilihan;
            cin.ignore();
            cout << endl;

            switch (pilihan) {
                case 1:
                    clear();
                    addMahasiswa (data);
                    break;
                case 2:
                    clear();
                    showMahasiswa (data);
                    break;
                case 3:
                    clear();
                    updateMahasiswa (data);
                    break;
                case 4:
                    clear();
                    deleteMahasiswa (data);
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