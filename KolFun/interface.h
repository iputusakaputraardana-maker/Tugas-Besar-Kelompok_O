#ifndef INTERFACE_H_INCLUDED
#define INTERFACE_H_INCLUDED
#include <iostream>
#include <cstdlib>
#include "MLL-02/header/kreator_103012500063.h"
using namespace std;

void menu(ListKreator &LK, ListBrand &LB);
/* I.S. list kreator dan list brand terdefinisi
   F.S. menu utama ditampilkan dan pilihan pengguna diproses sampai memilih exit (0) */

void menuFiturUmum(ListKreator &LK, ListBrand &LB);
/* I.S. list kreator dan list brand terdefinisi
   F.S. fitur umum MLL (tambah, hapus, cari, tampil) diproses sampai pengguna kembali (0) */

void menuFiturKhusus(ListKreator &LK, ListBrand &LB);
/* I.S. list kreator dan list brand terdefinisi
   F.S. menu fitur khusus ditampilkan (belum tersedia di progress minggu ini) */

void menuFiturBonus(ListKreator &LK, ListBrand &LB);
/* I.S. list kreator dan list brand terdefinisi
   F.S. menu fitur bonus ditampilkan (belum tersedia di progress minggu ini) */

#endif // INTERFACE_H_INCLUDED
