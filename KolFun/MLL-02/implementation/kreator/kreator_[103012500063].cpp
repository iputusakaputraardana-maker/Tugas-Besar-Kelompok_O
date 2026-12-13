#include "../../header/kreator_103012500063.h"


void deleteFirstKreator(ListKreator &L, adrKreator &P) {
    /* I.S. List L mungkin kosong
       F.S. Elemen pertama dilepas dari list dan alamatnya disimpan di P */
    if (isEmptyKreator(L)) {
        P = nullptr;
    } else {
        P = L.first;
        L.first = P->next;
        P->next = nullptr;
    }
}

void deleteLastKreator(ListKreator &L, adrKreator &P) {
    /* I.S. List L mungkin kosong
       F.S. Elemen paling belakang dilepas dari list dan alamatnya disimpan di P */
    if (isEmptyKreator(L)) {
        P = nullptr;
    } else if (L.first->next == nullptr) {
        P = L.first;
        L.first = nullptr;
    } else {
        adrKreator Q = L.first;
        while (Q->next->next != nullptr) {
            Q = Q->next;
        }
        P = Q->next;
        Q->next = nullptr;
    }
}

void deleteAfterKreator(ListKreator &L, adrKreator Prec, adrKreator &P) {
    /* I.S. Prec adalah elemen valid dalam list L
       F.S. Elemen setelah Prec dilepas dari list dan alamatnya disimpan di P */
    if (Prec != nullptr && Prec->next != nullptr) {
        P = Prec->next;
        Prec->next = P->next;
        P->next = nullptr;
    } else {
        P = nullptr;
    }
}

adrKreator findKreator(ListKreator L, string idKreator) {
    /* I.S. List L dan idKreator terdefinisi
       F.S. Mengembalikan alamat node jika idKreator cocok, atau nullptr jika tidak ketemu */
    adrKreator P = L.first;
    while (P != nullptr) {
        if (P->info.idKreator == idKreator) {
            return P;
        }
        P = P->next;
    }
    return nullptr;
}

void showAllKreator(ListKreator L) {
    /* I.S. List L terdefinisi
       F.S. Mencetak seluruh informasi Kreator ke layar */
    if (isEmptyKreator(L)) {
        cout << "Data Kreator masih kosong." << endl;
    } else {
        adrKreator P = L.first;
        int i = 1;
        while (P != nullptr) {
            cout << i << ". [" << P->info.idKreator << "] " << P->info.nama
                 << " | Platform: " << P->info.platformUtama
                 << " | Followers: " << P->info.jumlahPengikut << endl;
            P = P->next;
            i++;
        }
    }
}