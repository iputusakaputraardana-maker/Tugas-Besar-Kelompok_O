#ifndef BRAND_H_INCLUDED
#define BRAND_H_INCLUDED

#include <iostream>
#include <string>
using namespace std;


struct Brand {
    int idBrand;
    string namaBrand;
    string kategoriProduk;
};

typedef Brand infotypeBrand;
typedef struct elmBrand *adrBrand;

struct elmBrand {
    infotypeBrand info;
    adrBrand next;
    adrBrand prev;
};

struct ListBrand {
    adrBrand first;
    adrBrand last;
};

void createListBrand(ListBrand &L);
bool isEmptyBrand(ListBrand L);
adrBrand createElmBrand(infotypeBrand x);
void insertFirstBrand(ListBrand &L, adrBrand P);
void insertLastBrand(ListBrand &L, adrBrand P);
void insertAfterBrand(ListBrand &L, adrBrand Prec, adrBrand P);
void deleteFirstBrand(ListBrand &L, adrBrand &P);
void deleteLastBrand(ListBrand &L, adrBrand &P);
void deleteAfterBrand(ListBrand &L, adrBrand Prec, adrBrand &P);
void deleteBrandById(ListBrand &L, int idBrand, adrBrand &P); 
adrBrand findBrand(ListBrand L, int idBrand);
int countBrand(ListBrand L);
void showAllBrand(ListBrand L);

#endif // BRAND_H_INCLUDED