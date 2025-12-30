#ifndef MENU_H
#define MENU_H

#include <vector>
#include <string>
#include "../mahasiswa/mahasiswa.h"
#include "../tagihan/tagihan.h"

using namespace std;

string loginpage();
void menuMahasiswa(vector<mahasiswa> &dataMhs, vector<tagihan> &dataTagihan, string role);

#endif 
