#ifndef KREATOR_103012500063_H
#define KREATOR_103012500063_H

#include <iostream>
#include <string>
using namespace std;

// Struct untuk menyimpan atribut data Kreator (Parent)
struct InfotypeKreator {
    string idKreator;
    string nama;
    string platformUtama;
    int jumlahPengikut;
};

typedef struct ElmKreator *adrKreator;

// Elemen SLL Parent: hanya menyimpan data dan pointer ke elemen berikutnya (next)
struct ElmKreator {
    InfotypeKreator info;
    adrKreator next;
};

// List Parent SLL: hanya menyimpan pointer kepala (first)
struct ListKreator {
    adrKreator first;
};

// Deklarasi Primitif SLL Parent (Kreator)
void createListKreator(ListKreator &L);
bool isEmptyKreator(ListKreator L);
adrKreator allocateKreator(InfotypeKreator data);
void insertFirstKreator(ListKreator &L, adrKreator P);
void insertLastKreator(ListKreator &L, adrKreator P);
void insertAfterKreator(ListKreator &L, adrKreator Prec, adrKreator P);
void deleteFirstKreator(ListKreator &L, adrKreator &P);
void deleteLastKreator(ListKreator &L, adrKreator &P);
void deleteAfterKreator(ListKreator &L, adrKreator Prec, adrKreator &P);
adrKreator findKreator(ListKreator L, string idKreator);
void showAllKreator(ListKreator L);

#endif