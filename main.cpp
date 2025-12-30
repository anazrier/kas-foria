#include <vector>
#include "mahasiswa/mahasiswa.h"
#include "tagihan/tagihan.h"
#include "menu/menu.h"

int main(){
    vector<mahasiswa> dataMahasiswa;
    vector<tagihan> dataTagihan;
    
    loadFile(dataMahasiswa);    
    loadFileTagihan(dataTagihan);
    
    while (true) {
        string role = loginpage();
        
        menuMahasiswa(dataMahasiswa, dataTagihan, role);
        saveFile(dataMahasiswa);
        saveFileTagihan(dataTagihan);
    }
    

    return 0;
}
