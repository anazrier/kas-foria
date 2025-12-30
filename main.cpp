#include <vector>
#include "mahasiswa/mahasiswa.h"
#include "tagihan/tagihan.h"
#include "menu/menu.h"

int main(){
    vector<mahasiswa> dataMahasiswa;
    vector<tagihan> dataTagihan;
    
    loadFile(dataMahasiswa);    
    loadFileTagihan(dataTagihan);
    
    menuUtama(dataMahasiswa, dataTagihan);
    
    saveFile(dataMahasiswa);
    saveFileTagihan(dataTagihan);

    return 0;
}
