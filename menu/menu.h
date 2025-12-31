#ifndef MENU_H
#define MENU_H

#include <vector>
#include "../mahasiswa/mahasiswa.h"
#include "../tagihan/tagihan.h"

void menuUtama(
    vector<mahasiswa> &dataMahasiswa,
    vector<tagihan> &dataTagihan,
    vector<int> &kasMasuk,
    vector<int> &kasKeluar);

#endif /* MENU_H */
