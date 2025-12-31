#include <vector>
#include "mahasiswa/mahasiswa.h"
#include "tagihan/tagihan.h"
#include "menu/menu.h"

using namespace std;

int main() {
    vector<mahasiswa> dataMahasiswa;
    vector<tagihan> dataTagihan;
    vector<int> kasMasuk;      
    vector<int> kasKeluar;     

    loadFile(dataMahasiswa);
    loadFileTagihan(dataTagihan);

    menuUtama(dataMahasiswa, dataTagihan, kasMasuk, kasKeluar);

    saveFile(dataMahasiswa);
    saveFileTagihan(dataTagihan);

    return 0;
}
