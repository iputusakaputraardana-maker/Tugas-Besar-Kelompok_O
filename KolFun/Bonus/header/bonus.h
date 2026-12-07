#ifndef BONUS_H
#define BONUS_H

#include "../../Khusus/header/khusus.h"

// Fungsi bantu rekursif untuk agregasi data per Brand dari BST
int countKampanyeByBrand(adrNode root, string idBrand);
double sumBiayaByBrand(adrNode root, string idBrand);

// 1. Menampilkan informasi brand dengan endorsement/kampanye terbanyak
void tampilkanBrandKampanyeTerbanyak(adrNode root, ListBrand LB);

// 2. Menampilkan brand dengan biaya endorsement/kampanye tertinggi
void tampilkanBrandBiayaTertinggi(adrNode root, ListBrand LB);

// 3. Menampilkan riwayat kampanye berdasarkan brand
void printRiwayatByBrandHelper(adrNode root, string idBrand, int &foundCount);
void tampilkanRiwayatKampanyeBrand(adrNode root, ListBrand LB, string idBrand);

#endif