#ifndef TAGIHAN_H
#define TAGIHAN_H

#include <iostream>
#include <string>
#include <vector>
#include "../mahasiswa/mahasiswa.h"

using namespace std;
    struct tagihan {
      int id_tagihan;
      string nim;
      string nama;
      int tagihan;
      string status;  
    };
    
    int getNextIdTagihan(const vector<tagihan>& dataTagihan);
    void addTagihan(vector<tagihan>& dataTagihan, const vector<mahasiswa>& dataMahasiswa);
    void showTagihan (vector<tagihan> &dataTagihan);
    void updateTagihan (vector<tagihan> &dataTagihan);
    void deleteTagihan (vector<tagihan> &dataTagihan);
    void saveFileTagihan (const vector<tagihan>& dataTagihan);
    void loadFileTagihan (vector<tagihan>& dataTagihan);
    

#endif /* TAGIHAN_H */
