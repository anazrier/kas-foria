#include "tagihan.h"
#include "../mahasiswa/mahasiswa.h"
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <sstream>
#include <iomanip>
#include <cstdlib>

    void garistagihan(int width){
        cout << "+";
        for (int i=0; i<width; i++)
            cout << "-";
        cout << "+" << endl;
    }

    int getNextIdTagihan(const vector<tagihan>& dataTagihan){
        int maxId = 0;
        for (const auto& t : dataTagihan){
            if (t.id_tagihan > maxId){
                maxId = t.id_tagihan;
            }
        }
        return maxId + 1;
    }

    void addTagihan(vector<tagihan> &dataTagihan, const vector<mahasiswa>&dataMahasiswa){
        tagihan t;
        int inputabsen;
        bool ditemukan = false;
        
        cout << "\n----------- TAMBAH TAGIHAN -----------\n" << endl;
        t.id_tagihan = getNextIdTagihan(dataTagihan);
        cout << "ID Tagihan            :" << t.id_tagihan << endl;
        
        cout << "No. Absen Mhs              :";
        cin >> inputabsen;
        cin.ignore();
        
        for (const auto& m : dataMahasiswa){
            if (m.no_absen  == inputabsen){
                t.no_absen = m.no_absen;
                t.nim = m.nim;
                t.nama = m.nama;
                ditemukan = true;
                break;
            }
        }
        
        if (!ditemukan){
            cout << "\n[ERROR] No Absen " << inputabsen << " tidak ditemukan! Tambahkan terlebih dahulu.";
            return;
        }
        
        cout << "Nama           : " << t.nama << " (" << t.nim << ")" << endl;
        cout << "Nominal (Rp)   : ";
        cin >> t.jumlah_tagihan;
        cin.ignore();

        cout << "Keterangan     : ";
        getline(cin, t.status);
        
        dataTagihan.push_back(t);
        cout << "\n[BERHASIL] Data tagihan ditambahkan!\n";
    }
    
    void showTagihan(const vector<tagihan> &dataTagihan){
        if (dataTagihan.empty()) {
            cout << "\n[INFO] Belum ada data tagihan.\n";
            return;
        }
        
        cout << "\n---- DATA TAGIHAN ----\n";
        garistagihan(85);

        cout<< "| " << left << setw(5) << "ID" 
            << "| " << left << setw(15) << "NIM" 
            << "| " << left << setw(25) << "NAMA" 
            << "| " << left << setw(15) << "TAGIHAN (Rp)" 
            << "| " << left << setw(20) << "KETERANGAN" << " |" << endl;
        garistagihan(85);
    }
    
    void updateTagihan(vector<tagihan>&dataTagihan){
        if (dataTagihan.empty()) {
            cout << "\n[INFO] Belum ada data tagihan, tambahkan terlebih dahulu.\n";
            return;
        }
        
        int idSearch;
        cout << "\n---- UPDATE STATUS TAGIHAN ----\n";
        cout << "Masukkan ID Tagihan  : ";
        cin >> idSearch;
        cin.ignore();
        
        for (auto& t : dataTagihan){
            if (t.id_tagihan == idSearch){
                cout << "------------------------------\n";
                cout << "Mahasiswa : " << t.nama << endl;
                cout << "Nominal   : Rp " << t.jumlah_tagihan << endl;
                cout << "Ket. Lama : " << t.status << endl;
                cout << "------------------------------\n";

                cout << "Ket. Baru : ";
                getline(cin, t.status);
            
                cout << "\n[SUKSES] Keterangan berhasil diupdate!\n";
                return;
            }
        }
        
        cout << "\n[ERROR] ID Tagihan tidak ditemukan!\n";
    }
    
    void deleteTagihan(vector<tagihan> &dataTagihan){
        int idSearch;
        cout << "\n---- HAPUS TAGIHAN ----\n";
        cout << "Masukkan ID Tagihan : ";
        cin >> idSearch;
        cin.ignore();
        
        for (auto it = dataTagihan.begin(); it != dataTagihan.end(); ++it){
            if (it->id_tagihan == idSearch){
                cout << "Menghapus tagihan milik " << it->nama << "..." << endl;
                dataTagihan.erase(it);
                cout << "\n[SUKSES] Data tagihan berhasil dihapus!\n";
                return;
            }
        }
        
        cout << "\n[ERROR] ID Tagihan tidak ditemukan!\n";
    }
    
    void saveFileTagihan(const vector<tagihan>& dataTagihan){
        ofstream outFile("data/tagihan.txt");
        for (const auto& t : dataTagihan){
            outFile << t.id_tagihan << "|" << t.no_absen << "|" << t.nim << "|" << t.nama << "|" << t.jumlah_tagihan << "|" << t.status << endl;
        }
        outFile.close();
    }
    
    void loadFileTagihan(vector<tagihan>& dataTagihan){
        ifstream inFile("data/tagihan.txt");
        if (!inFile) return; 
    
        string line;
        while (getline(inFile, line)){
            stringstream ss(line);
            tagihan t;
            string tempInt;
        
            getline(ss, tempInt, '|'); t.id_tagihan = stoi(tempInt);
            getline(ss, tempInt, '|'); t.no_absen = stoi(tempInt);
            getline(ss, t.nim, '|');
            getline(ss, t.nama, '|');
            getline(ss, tempInt, '|'); t.jumlah_tagihan = stoi(tempInt);
            getline(ss, t.status, '|');
            
            dataTagihan.push_back(t);
        }
        inFile.close();
    }