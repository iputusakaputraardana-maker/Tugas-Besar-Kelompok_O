#include "../../header/brand_103012500095.h"

void deleteLastBrand(ListBrand &L, adrBrand &P) {
    /* I.S. List L mungkin kosong
       F.S. Elemen terakhir dilepas dari list dan alamatnya disimpan di P */
    if (isEmptyBrand(L)) {
        P = nullptr;
    } else if (L.first == L.last) {
        P = L.last;
        L.first = nullptr;
        L.last = nullptr;
    } else {
        P = L.last;
        L.last = P->prev;
        L.last->next = nullptr;
        P->prev = nullptr;
    }
}

void deleteAfterBrand(ListBrand &L, adrBrand Prec, adrBrand &P) {
    /* I.S. Prec elemen valid dalam list L
       F.S. Elemen setelah Prec dilepas dari list dan alamatnya disimpan di P */
    if (Prec != nullptr && Prec->next != nullptr) {
        if (Prec->next == L.last) {
            deleteLastBrand(L, P);
        } else {
            P = Prec->next;
            Prec->next = P->next;
            P->next->prev = Prec;
            P->next = nullptr;
            P->prev = nullptr;
        }
    } else {
        P = nullptr;
    }
}

adrBrand findBrand(ListBrand L, string idBrand) {
    /* I.S. List L dan idBrand terdefinisi
       F.S. Mengembalikan alamat brand jika ditemukan, nullptr jika tidak */
    adrBrand P = L.first;
    while (P != nullptr) {
        if (P->info.idBrand == idBrand) {
            return P;
        }
        P = P->next;
    }
    return nullptr;
}

void showAllBrand(ListBrand L) {
    /* I.S. List L terdefinisi
       F.S. Menampilkan seluruh data brand ke layar */
    if (isEmptyBrand(L)) {
        cout << "Data Brand masih kosong." << endl;
    } else {
        adrBrand P = L.first;
        int i = 1;
        while (P != nullptr) {
            cout << i << ". [" << P->info.idBrand << "] " << P->info.namaBrand
                 << " | Kategori: " << P->info.kategoriProduk << endl;
            P = P->next;
            i++;
        }
    }
}