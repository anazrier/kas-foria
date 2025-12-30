#include "mahasiswa.h"
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <sstream>
#include <iomanip>
#include <cstdlib>


    // Buat Garis nya
    void garispinggir(int width){
        cout << "+";
        for (int i=0; i<width; i++)
            cout << "-";
        cout << "+" << endl;
    }

// fungsi no return tambahMahasiswa
    void addMahasiswa(vector <mahasiswa> &data){
        mahasiswa m;
        
        cout << "\n----------- TAMBAH MAHASISWA -----------\n" << endl;
        cout << "No. Absen             :";
        cin >> m.no_absen;
        cin.ignore();
        cout << "NIM                   :";
        cin >> m.nim;
        cin.ignore();
        cout << "Nama Mahasiswa        :";
        getline(cin, m.nama);

        data.push_back(m);
        cout << "\n[BERHASIL] Data mahasiswa ditambahkan!\n";
    }
    
    // fungsi no return menampilkan nama mahasiswa
    void showMahasiswa (const vector <mahasiswa> &data){

        // kalau belum masukin data apapun
        if (data.empty()) {
            cout << "\n[INFO] Belum ada data mahasiswa, tambahkan terlebih dahulu.\n";
            return;
        }
        // menampilkan data mahasiswa dengan tabel
        // header tabel
        cout << "| " << left << setw(10) << "NO. ABSEN" << "| " << left << setw(30) << "NAMA MAHASISWA" << " |" << setw(30) << "NIM" << " |" << endl; 
        garispinggir(45);

        //isi tabel
        for (int i = 0; i < data.size(); i++)
        {
            cout << "| " << left << setw(10) << data[i].no_absen << "| " << left << setw(30) << data[i].nama << " |" << setw(30) << data[i].nim << " |" << endl; 
        }
        garispinggir(45);
    };
    
    // fungsi no return update nama mahasiswa
    void updateMahasiswa (vector<mahasiswa> &data){
        int search;

        cout << "\n----------- UPDATE MAHASISWA -----------\n" << endl;
        cout << "Masukkan No. Absen yang akan diubah : ";
        cin >> search;
        cin.ignore();
        
        bool find = false;
        
        for (int i = 0; i < data.size(); i++) {
            if (data[i].no_absen == search) {
                cout << "Nama Lama : " << data[i].nama << endl;
                cout << "Nama Baru : ";
                getline(cin, data[i].nama);
                
                find = true;
                cout << "[SUKSES] Data berhasil diupdate!" << endl;
                break;
            }
        }
        
        if (!find){
            cout << "[ERROR] Mahasiswa tidak ditemukan";
        }
    };
    
    // fungsi no return hapus mahasiswa
    void deleteMahasiswa(vector<mahasiswa> &data){
        int search;

        cout << "\n----------- HAPUS MAHASISWA ------------\n" << endl;
        cout << "Masukkan No. Absen yang akan dihapus : ";
        cin >> search;
        cin.ignore();
        
        for (int i = 0; i < data.size(); i++) {
            if (data[i].no_absen == search){
                data.erase(data.begin() + i );
                cout << "[SUKSES] Data berhasil dihapus!";
                return;
            }
        }
        cout << "[ERROR] Mahasiswa tidak ditemukan";
    };
    
    // fungsi no return save data
    void saveFile (const vector<mahasiswa> &data){
        ofstream file("data/mahasiswa.txt");
        for (auto m : data)
        {
            file << m.no_absen << "|" << m.nim << "|" << m.nama << endl;
        }
        file.close();
    };
    
    // fungsi no return load file
    void loadFile(vector<mahasiswa> &data){
        ifstream file("data/mahasiswa.txt");
        mahasiswa m;
        string temp;

        if (!file.is_open()) return;

        while (getline(file, temp)){
            stringstream ss(temp);

            getline(ss, temp, '|');
            m.no_absen = stoi(temp);

            getline(ss, m.nim, '|');
            getline(ss, m.nama);

            data.push_back(m);
        }
        file.close();
    }


