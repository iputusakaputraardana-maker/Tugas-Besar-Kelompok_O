#ifndef BRAND_103012500095_H
#define BRAND_103012500095_H

#include <iostream>
#include <string>
using namespace std;

// Struct untuk menyimpan atribut data Brand (Child)
struct InfotypeBrand {
    string idBrand;
    string namaBrand;
    string kategoriProduk;
};

typedef struct ElmBrand *adrBrand;

// Elemen DLL Child: memiliki pointer dua arah (next dan prev)
struct ElmBrand {
    InfotypeBrand info;
    adrBrand next;
    adrBrand prev;
};

// List Child DLL: menyimpan pointer ujung awal (first) dan ujung akhir (last)
struct ListBrand {
    adrBrand first;
    adrBrand last;
};

// Deklarasi Primitif DLL Child (Brand)
void createListBrand(ListBrand &L);
bool isEmptyBrand(ListBrand L);
adrBrand allocateBrand(InfotypeBrand data);
void insertFirstBrand(ListBrand &L, adrBrand P);
void insertLastBrand(ListBrand &L, adrBrand P);
void insertAfterBrand(ListBrand &L, adrBrand Prec, adrBrand P);
void deleteFirstBrand(ListBrand &L, adrBrand &P);
void deleteLastBrand(ListBrand &L, adrBrand &P);
void deleteAfterBrand(ListBrand &L, adrBrand Prec, adrBrand &P);
adrBrand findBrand(ListBrand L, string idBrand);
void showAllBrand(ListBrand L);

#endif