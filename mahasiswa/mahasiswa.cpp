#include "mahasiswa.h"
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <sstream>

// fungsi no return tambahMahasiswa
    void addMahasiswa(vector <mahasiswa> &data){
        mahasiswa m;
        cout << "No. Absen : ";
        cin >> m.no_absen;
        cin.ignore();
        cout << endl;
        cout << "Nama Mahasiswa : ";
        getline(cin, m.nama);
        
        data.push_back(m);
    }
    
    // fungsi no return menampilkan nama mahasiswa
    void showMahasiswa (const vector <mahasiswa> &data){
      for (int i = 0; i < data.size(); i++)
      {
        cout << data [i].no_absen << " - " << data [i].nama << endl;
      }
    };
    
    // fungsi no return update nama mahasiswa
    void updateMahasiswa (vector<mahasiswa> &data){
        int search;
        
        cout << "Masukkan no absen mahasiswa yang akan diubah : ";
        cin >> search;
        cin.ignore();
        
        bool find = false;
        
        for (int i = 0; i < data.size(); i++) {
            if (data[i].no_absen == search) {
                cout << "Nama Lama : " << data[i].nama << endl;
                cout << "Nama Baru : ";
                getline(cin, data[i].nama);
                
                find = true;
                cout << "Data berhasil diupdate!" << endl;
                break;
            }
        }
        
        if (!find){
            cout << "Mahasiswa tidak ditemukan";
        }
    };
    
    // fungsi no return hapus mahasiswa
    void deleteMahasiswa(vector<mahasiswa> &data){
        int search;
        
        cout << "Masukkan no absen mahasiswa yang akan dihapus : ";
        cin >> search;
        cin.ignore();
        
        for (int i = 0; i < data.size(); i++) {
            if (data[i].no_absen == search){
                data.erase(data.begin() + i );
                cout << "Data berhasil dihapus!";
                return;
            }
        }
        cout << "Mahasiswa tidak ditemukan";
    };
    
    // fungsi no return save data
    void saveFile (const vector<mahasiswa> &data){
        ofstream file("data/mahasiswa.txt");
        for (auto m : data)
        {
            file << m.no_absen << "|" << m.nama << endl;
        }
        file.close();
    };
    
    // fungsi no return load file
    void loadFile(vector<mahasiswa> &data){
        ifstream file("data/mahasiswa.txt");
        mahasiswa m;
        string temp;

        while (getline(file, temp)){
            stringstream ss(temp);
            getline(ss, temp, '|');
            m.no_absen = stoi(temp);
            getline(ss, m.nama);
            data.push_back(m);
        }
        file.close();
    }

