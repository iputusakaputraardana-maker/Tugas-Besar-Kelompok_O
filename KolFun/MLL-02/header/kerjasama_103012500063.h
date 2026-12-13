#ifndef KERJASAMA_103012500063_H
#define KERJASAMA_103012500063_H

#include "kreator_103012500063.h"
#include "brand_103012500095.h"

struct InfotypeKerjaSama {
    string tanggalMulai;
    string tanggalSelesai;
    string jenisKerjaSama;
};

typedef struct ElmKerjaSama *adrKerjaSama;

struct ElmKerjaSama {
    InfotypeKerjaSama info;
    adrKreator valParent;
    adrBrand valChild;
    adrKerjaSama next;
    adrKerjaSama prev;
};

struct ListKerjaSama {
    adrKerjaSama first;
    adrKerjaSama last;
};

// 10 Primitif Dasar DLL Relasi
void createListKerjaSama(ListKerjaSama &L);
bool isEmptyKerjaSama(ListKerjaSama L);
adrKerjaSama allocateKerjaSama(adrKreator K, adrBrand B, InfotypeKerjaSama data);
void insertFirstKerjaSama(ListKerjaSama &L, adrKerjaSama R);
void insertLastKerjaSama(ListKerjaSama &L, adrKerjaSama R);
void insertAfterKerjaSama(ListKerjaSama &L, adrKerjaSama Prec, adrKerjaSama R);
void deleteFirstKerjaSama(ListKerjaSama &L, adrKerjaSama &R);
void deleteLastKerjaSama(ListKerjaSama &L, adrKerjaSama &R);
void deleteAfterKerjaSama(ListKerjaSama &L, adrKerjaSama Prec, adrKerjaSama &R);
adrKerjaSama findKerjaSama(ListKerjaSama L, string idKreator, string idBrand);
void showAllKerjaSama(ListKerjaSama L);

// Fungsionalitas Relasi MLL-02
void showRelasiByParent(ListKerjaSama LR, string idKreator);
void showRelasiByChild(ListKerjaSama LR, string idBrand);
void showAllRelasiByParentOrder(ListKreator LK, ListKerjaSama LR);
void showAllRelasiByChildOrder(ListBrand LB, ListKerjaSama LR);
int countChildOfParent(ListKerjaSama LR, string idKreator);
int countParentOfChild(ListKerjaSama LR, string idBrand);
void editRelasi(ListKerjaSama &LR, ListKreator LK, ListBrand LB, string oldIdK, string oldIdB, string newIdK, string newIdB, InfotypeKerjaSama newInfo);
void deleteParentAndRelasi(ListKreator &LK, ListKerjaSama &LR, string idKreator);
void deleteChildAndRelasi(ListBrand &LB, ListKerjaSama &LR, string idBrand);

#endif