#include "menu.h"
#include <iostream>

void menuMahasiswa(vector<mahasiswa> &data){
    int pilihan; 
    
    do{
        cout << "1. Tambah Mahasiswa" << endl;
        cout << "2. Tampilkan nama Mahasiswa" << endl;
        cout << "3. Update nama Mahasiswa" << endl;
        cout << "4. Hapus Mahasiswa" << endl;
        cout << "0. Keluar Program" << endl;
        
        cin >> pilihan;
        
        if (pilihan == 1){
            addMahasiswa(data);
        }else if (pilihan == 2) {
            showMahasiswa(data);
        }else if (pilihan == 3) {
            updateMahasiswa(data);
        }else if (pilihan == 4) {
            deleteMahasiswa(data);
        }
    } while (pilihan != 0);
    
    
}