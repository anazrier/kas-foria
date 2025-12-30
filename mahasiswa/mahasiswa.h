// file header mahasiswa

#ifndef MAHASISWA_H
#define MAHASISWA_H

#include <string>
#include <vector>

using namespace std;

    struct mahasiswa {
        int no_absen;
        string nim;
        string nama;  
    };
    
    void addMahasiswa (vector<mahasiswa> &data);
    void showMahasiswa (const vector<mahasiswa> &data);
    void updateMahasiswa (vector<mahasiswa> &data);
    void deleteMahasiswa (vector<mahasiswa> &data);
    void loadFile (vector<mahasiswa> &data);
    void saveFile (const vector<mahasiswa> &data);

#endif /* MAHASISWA_H */
