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

    string loginpage() {
        string username, password;
        while (true) {
            clear();
            judulheader();
            cout << "-----------" << endl;
            cout << "   LOGIN   " << endl;
            cout << "-----------" << endl;

            cout << "Username : ";
            cin >> username;
            cout << "Password : ";
            cin >> password;

            if (username == "admin" && password == "adminbencana")
                return "admin";
            else if (username == "mhs" && password == "mhsbencana")
                return "mahasiswa";
            else {
                cout << "\n[ERROR] Username/Password Salah!\nTekan Enter...";
                cin.ignore(); cin.get();
            }
        }
    }

    void menuMahasiswa(vector<mahasiswa> &dataMahasiswa, vector<tagihan> &dataTagihan, string role){
        int pilihan; 
        
        do{
            clear();
            cout << "==================================" << endl;
            cout << "   DASHBOARD UTAMA (" << (role == "admin" ? "ADMIN" : "MAHASISWA") << ")" << endl;
            cout << "==================================" << endl;

            // --- TAMPILAN MENU ---
            cout << "\n--- KELOLA DATA MAHASISWA ---" << endl;
            if (role == "admin") {
                cout << "1. Tambah Mahasiswa" << endl;
                cout << "2. Lihat Data Mahasiswa" << endl;
                cout << "3. Update Data Mahasiswa" << endl;
                cout << "4. Hapus Mahasiswa" << endl;
            } else {
                cout << "1. Lihat Daftar Mahasiswa" << endl;
            }

            cout << "\n--- KELOLA KEUANGAN / KAS ---" << endl;
            if (role == "admin") {
                cout << "5. Tambah Tagihan Baru" << endl;
                cout << "6. Lihat Laporan Tagihan" << endl;
                cout << "7. Update Status Bayar" << endl;
                cout << "8. Hapus Tagihan" << endl;
            } else {
                cout << "2. Cek Laporan Tagihan Kas" << endl;
            }
            
            cout << "\n0. Logout & Simpan Data" << endl;
            cout << ">> Pilih Menu: ";
            cin >> pilihan;
            cin.ignore();
            cout << endl;

            if (role == "admin") {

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
                        updateTagihan (dataTagihan);
                        break;
                    case 8:
                        clear();
                        deleteTagihan (dataTagihan);
                        break;
                    case 0:
                        cout << "Menyimpan data dan keluar..." << endl;
                        clear();
                        break;
                    default:
                        cout << "Pilihan tidak valid!" << endl;
                }
            } else {
                switch (pilihan) {
                    case 1 : 
                        clear();
                        showMahasiswa(dataMahasiswa);
                        break;
                    case 2 :
                        clear();
                        showTagihan(dataTagihan);
                        break;
                    case 0 : 
                        cout << "Keluar..." << endl;
                        clear();
                        break;
                    default :
                        cout << "[!] Akses ditolak atau menu salah!" << endl;
                }
            }

            if (pilihan != 0) {
                cout << "\nTekan Enter Untuk Kembali ke Menu...";
                cin.get();
            }
        } while (pilihan != 0);
    }