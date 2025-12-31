#include "tagihan.h"
#include "../mahasiswa/mahasiswa.h"
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <sstream>
#include <iomanip>
#include <cstdlib>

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
        mahasiswa m;
        string inputnim;
        bool ditemukan = false;
        
        cout << "\n----------- TAMBAH TAGIHAN -----------\n" << endl;
        t.id_tagihan = getNextIdTagihan(dataTagihan);
        cout << "ID Tagihan            :" << t.id_tagihan << endl;
        
        cout << "NIM                   :";
        cin >> inputnim;
        cin.ignore();
        
        for (const auto& m : dataMahasiswa){
            if (m.nim  == inputnim){
                t.nim = m.nim;
                t.nama = m.nama;
                ditemukan = true;
                break;
            }
        }
        
        if (!ditemukan){
            cout << "NIM tidak ditemukan";
            return;
        }
        
        cout << "Nama                  :" << t.nama << endl;
        cout << "Tagihan               :";
        cin >> t.tagihan;
        cin.ignore();

        t.status = "BELUM LUNAS";

        dataTagihan.push_back(t);
        cout << "\n[BERHASIL] Data tagihan ditambahkan!\n";
    }
    
    void showTagihan(vector<tagihan>&dataTagihan){
        if (dataTagihan.empty()) {
            cout << "\n[INFO] Belum ada data tagihan, tambahkan terlebih dahulu.\n";
            return;
        }
        
        cout << "| " << left << setw(10) << "ID Tagihan" << "| " << left << setw(30) << "NAMA MAHASISWA" << " |" << setw(30) << "TAGIHAN" << " |" << endl; 
         for (int i = 0; i < dataTagihan.size(); i++)
        {
            cout << "| " << left << setw(10) << dataTagihan[i].id_tagihan << "| " << left << setw(30) << dataTagihan[i].nama << " |" << setw(30) << dataTagihan[i].tagihan << " |" << endl; 
        }
    }

    void updateTagihan(vector<tagihan> &dataTagihan, vector<int> &kasMasuk)
    {
        if (dataTagihan.empty())
        {
            cout << "\n[INFO] Belum ada data tagihan.\n";
            return;
        }

        int idSearch;
        cout << "Masukkan ID Tagihan : ";
        cin >> idSearch;
        cin.ignore();

        for (auto it = dataTagihan.begin(); it != dataTagihan.end(); ++it)
        {
            if (it->id_tagihan == idSearch)
            {
                cout << "\n=== DATA TAGIHAN ===\n";
                cout << "NIM           : " << it->nim << endl;
                cout << "Nama          : " << it->nama << endl;
                cout << "Sisa Tagihan  : " << it->tagihan << endl;

                int bayar;
                cout << "\nMasukkan Nominal Pembayaran : ";
                cin >> bayar;
                cin.ignore();

                if (bayar <= 0)
                {
                    cout << "[ERROR] Nominal tidak valid!\n";
                    return;
                }

                if (bayar > it->tagihan)
                {
                    cout << "[ERROR] Pembayaran melebihi sisa tagihan!\n";
                    return;
                }

                // 💸 PROSES PEMBAYARAN
                it->tagihan -= bayar;

                // ✅ CATAT KAS MASUK
                kasMasuk.push_back(bayar);

                // ✅ JIKA LUNAS → HAPUS
                if (it->tagihan == 0)
                {
                    cout << "\n[SUKSES] Tagihan LUNAS & data dihapus.\n";
                    dataTagihan.erase(it);
                }
                else
                {
                    cout << "\n[SUKSES] Pembayaran berhasil.\n";
                    cout << "Sisa Tagihan : " << it->tagihan << endl;
                }

                return;
            }
        }

        cout << "\n[ERROR] ID Tagihan tidak ditemukan!\n";
    }

    void saveFileTagihan(const vector<tagihan>& dataTagihan){
        ofstream outFile("data/tagihan.txt");
        if (!outFile){
            cerr << "Error membuka file untuk disimpan!" << endl;
            return;
        }
        
        for (const auto& t : dataTagihan){
            outFile << t.id_tagihan << "|" << t.nim << "|" << t.nama << "|" << t.tagihan << "|" << t.status << endl;
        }
    
        outFile.close();
    }
    
    void loadFileTagihan(vector<tagihan>& dataTagihan){
        ifstream inFile("data/tagihan.txt");
        if (!inFile){
            cerr << "Error membuka file untuk dibaca!" << endl;
            return;
        }
        
        string line;
        while (getline(inFile, line)){
            stringstream ss(line);
            tagihan t;
            string tagihanStr;
            
            getline(ss, tagihanStr, '|');
            t.id_tagihan = stoi(tagihanStr);
            getline(ss, t.nim, '|');
            getline(ss, t.nama, '|');
            getline(ss, tagihanStr, '|');
            t.tagihan = stoi(tagihanStr);
            getline(ss, t.status, '|');
            
            dataTagihan.push_back(t);
        }
        
        inFile.close();
    }