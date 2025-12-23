#include <vector>
#include "mahasiswa/mahasiswa.h"
#include "menu/menu.h"

int main(){
    vector<mahasiswa> dataMahasiswa;
    loadFile(dataMahasiswa);
    menuMahasiswa(dataMahasiswa);
    saveFile(dataMahasiswa);
    
    return 0;
}
