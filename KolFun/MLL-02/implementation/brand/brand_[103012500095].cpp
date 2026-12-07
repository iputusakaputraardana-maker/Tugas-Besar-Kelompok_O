#include "../../header/brand_103012500095.h"

void createListBrand(ListBrand &L) {
    /* I.S. Sembarang
       F.S. Terbentuk list brand kosong (first = nullptr, last = nullptr) */
    L.first = nullptr;
    L.last = nullptr;
}

bool isEmptyBrand(ListBrand L) {
    /* I.S. List L terdefinisi
       F.S. Mengembalikan true jika list kosong */
    return L.first == nullptr && L.last == nullptr;
}

adrBrand allocateBrand(InfotypeBrand data) {
    /* I.S. data brand terdefinisi
       F.S. Mengembalikan alamat elemen brand baru dengan next = nullptr dan prev = nullptr */
    adrBrand P = new ElmBrand;
    P->info = data;
    P->next = nullptr;
    P->prev = nullptr;
    return P;
}

void insertFirstBrand(ListBrand &L, adrBrand P) {
    /* I.S. List L mungkin kosong, P teralokasi
       F.S. P menjadi elemen pertama pada list DLL */
    if (isEmptyBrand(L)) {
        L.first = P;
        L.last = P;
    } else {
        P->next = L.first;
        L.first->prev = P;
        L.first = P;
    }
}

void insertLastBrand(ListBrand &L, adrBrand P) {
    /* I.S. List L mungkin kosong, P teralokasi
       F.S. P menjadi elemen terakhir pada list DLL */
    if (isEmptyBrand(L)) {
        L.first = P;
        L.last = P;
    } else {
        P->prev = L.last;
        L.last->next = P;
        L.last = P;
    }
}

void insertAfterBrand(ListBrand &L, adrBrand Prec, adrBrand P) {
    /* I.S. Prec elemen valid dalam list L, P teralokasi
       F.S. P disisipkan setelah Prec */
    if (Prec != nullptr) {
        if (Prec == L.last) {
            insertLastBrand(L, P);
        } else {
            P->next = Prec->next;
            P->prev = Prec;
            Prec->next->prev = P;
            Prec->next = P;
        }
    }
}

void deleteFirstBrand(ListBrand &L, adrBrand &P) {
    /* I.S. List L mungkin kosong
       F.S. Elemen pertama dilepas dari list dan alamatnya disimpan di P */
    if (isEmptyBrand(L)) {
        P = nullptr;
    } else if (L.first == L.last) {
        P = L.first;
        L.first = nullptr;
        L.last = nullptr;
    } else {
        P = L.first;
        L.first = P->next;
        L.first->prev = nullptr;
        P->next = nullptr;
    }
}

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