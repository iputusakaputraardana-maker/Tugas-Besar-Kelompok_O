#ifndef KERJASAMA_H_INCLUDED
#define KERJASAMA_H_INCLUDED
#include <string>
#include <iostream>

using namespace std;

struct kerjaSama {
    string tanggalMulai;
    string tanggalSelesai;
    string jenisKerjasama;
};

typedef kerjaSama infotypeRelasi;         // variabel alias untuk infor
typedef  struct elmRelasi *adrRelasi;   // variabel alias untuk pointer


struct elmRelasi {
    infotypeRelasi info;
    adrBrand brand;
    adrRelasi next;
    adrRelasi prev;
}

struct listRelasi {
    adrRelasi first;
    adrRelasi last;
};


void createListRelasi(ListRelasi &L);
bool isEmptyRelasi(ListRelasi L);
adrRelasi createElmRelasi(infotypeRelasi x, adrBrand B);
void insertFirstRelasi(ListRelasi &L, adrRelasi P);
void insertLastRelasi(ListRelasi &L, adrRelasi P);
void deleteFirstRelasi(ListRelasi &L, adrRelasi &P);
void deleteLastRelasi(ListRelasi &L, adrRelasi &P);
void deleteAfterRelasi(ListRelasi &L, adrRelasi Prec, adrRelasi &P);
void deleteRelasiByBrand(ListRelasi &L, int idBrand, adrRelasi &P);
adrRelasi findRelasi(ListRelasi L, int idBrand);
int countRelasi(ListRelasi L);
void showAllRelasi(ListRelasi L);


#endif 
