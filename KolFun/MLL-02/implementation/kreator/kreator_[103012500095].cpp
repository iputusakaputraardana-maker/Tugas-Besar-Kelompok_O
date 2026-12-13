#include "../../header/kreator_103012500063.h"

void createListKreator(ListKreator &L) {
    /* I.S. Sembarang
       F.S. Terbentuk list kreator kosong (first = nullptr) */
    L.first = nullptr;
}

bool isEmptyKreator(ListKreator L) {
    /* I.S. List L terdefinisi
       F.S. Mengembalikan true jika list kosong, false jika berisi elemen */
    return L.first == nullptr;
}

adrKreator allocateKreator(InfotypeKreator data) {
    /* I.S. data kreator terdefinisi
       F.S. Mengembalikan alamat memori node kreator baru dengan next = nullptr */
    adrKreator P = new ElmKreator;
    P->info = data;
    P->next = nullptr;
    return P;
}

void insertFirstKreator(ListKreator &L, adrKreator P) {
    /* I.S. List L mungkin kosong, P sudah teralokasi
       F.S. Node P disisipkan sebagai elemen paling depan (first) */
    if (isEmptyKreator(L)) {
        L.first = P;
    } else {
        P->next = L.first;
        L.first = P;
    }
}

void insertLastKreator(ListKreator &L, adrKreator P) {
    /* I.S. List L mungkin kosong, P sudah teralokasi
       F.S. Node P disisipkan di ujung paling belakang list SLL */
    if (isEmptyKreator(L)) {
        L.first = P;
    } else {
        adrKreator Q = L.first;
        while (Q->next != nullptr) {
            Q = Q->next;
        }
        Q->next = P;
    }
}

void insertAfterKreator(ListKreator &L, adrKreator Prec, adrKreator P) {
    /* I.S. Prec menunjuk ke salah satu elemen list L, P teralokasi
       F.S. Node P disisipkan tepat setelah node Prec */
    if (Prec != nullptr) {
        P->next = Prec->next;
        Prec->next = P;
    }
}