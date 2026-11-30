#include "../../header/brand_103012500095.h"

void createListBrand(ListBrand &L) {
    L.first = nullptr;
    L.last = nullptr;
}

bool isEmptyBrand(ListBrand L) {
    return L.first == nullptr;
}

adrBrand createElmBrand(infotypeBrand x) {
    adrBrand P = new elmBrand;
    P->info = x;
    P->next = nullptr;
    P->prev = nullptr;
    return P;
}

void insertFirstBrand(ListBrand &L, adrBrand P) {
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
    if (Prec == nullptr) {
        insertFirstBrand(L, P);
    } else if (Prec == L.last) {
        insertLastBrand(L, P);
    } else {
        P->next = Prec->next;
        P->prev = Prec;
        Prec->next->prev = P;
        Prec->next = P;
    }
}

void deleteFirstBrand(ListBrand &L, adrBrand &P) {
    P = nullptr;
    if (isEmptyBrand(L)) return;
    P = L.first;
    if (L.first == L.last) {
        L.first = nullptr;
        L.last = nullptr;
    } else {
        L.first = P->next;
        L.first->prev = nullptr;
        P->next = nullptr;
    }
}

void deleteLastBrand(ListBrand &L, adrBrand &P) {
    P = nullptr;
    if (isEmptyBrand(L)) return;
    P = L.last;
    if (L.first == L.last) {
        L.first = nullptr;
        L.last = nullptr;
    } else {
        L.last = P->prev;
        L.last->next = nullptr;
        P->prev = nullptr;
    }
}

void deleteAfterBrand(ListBrand &L, adrBrand Prec, adrBrand &P) {
    P = nullptr;
    if (Prec == nullptr || Prec->next == nullptr) return;
    P = Prec->next;
    if (P == L.last) {
        deleteLastBrand(L, P);
    } else {
        Prec->next = P->next;
        P->next->prev = Prec;
        P->next = nullptr;
        P->prev = nullptr;
    }
}

void deleteBrandById(ListBrand &L, int idBrand, adrBrand &P) {
    P = nullptr;
    adrBrand Q = findBrand(L, idBrand);
    if (Q == nullptr) return;
    if (Q == L.first) {
        deleteFirstBrand(L, P);
    } else if (Q == L.last) {
        deleteLastBrand(L, P);
    } else {
        deleteAfterBrand(L, Q->prev, P);
    }
}

adrBrand findBrand(ListBrand L, int idBrand) {
    adrBrand P = L.first;
    while (P != nullptr) {
        if (P->info.idBrand == idBrand) return P;
        P = P->next;
    }
    return nullptr;
}

int countBrand(ListBrand L) {
    int n = 0;
    adrBrand P = L.first;
    while (P != nullptr) {
        n++;
        P = P->next;
    }
    return n;
}

void showAllBrand(ListBrand L) {
    if (isEmptyBrand(L)) {
        cout << "(Belum ada brand terdaftar)" << endl;
        return;
    }
    adrBrand P = L.first;
    while (P != nullptr) {
        cout << "ID: " << P->info.idBrand
             << " | Nama: " << P->info.namaBrand
             << " | Kategori: " << P->info.kategoriProduk << endl;
        P = P->next;
    }
}