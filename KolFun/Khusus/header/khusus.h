#ifndef KHUSUS_H
#define KHUSUS_H

#include "../../MLL-02/header/kerjasama_103012500063.h"
#include "../../BST/header/bst_103012500095.h"
#include <cstdlib>

// 1. Mencatat kampanye endorsement & menyimpan ke BST berdasarkan ID unik acak
int generateUniqueIdKampanye(adrNode root);
void catatKampanyeEndorsement(BST &T, ListKreator LK, ListBrand LB, ListKerjaSama LR,
                              string idKreator, string idBrand, string namaKampanye,
                              double biaya, int tayangan, int interaksi);

// 2. Menghitung & menampilkan engagement rate setiap kampanye
double hitungEngagementRate(InfotypeKampanye info);
void tampilkanEngagementRateSemua(adrNode root);

// 3. Menampilkan kreator dan brand dengan performa kampanye terbaik berdasarkan engagement rate
void cariPerformaTerbaikHelper(adrNode root, adrNode &bestNode, double &maxER);
void tampilkanPerformaTerbaik(adrNode root, ListKreator LK, ListBrand LB);

#endif