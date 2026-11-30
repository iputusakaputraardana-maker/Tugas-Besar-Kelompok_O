#include "../../header/kerjasama_103012500063.h"

void createListRelasi(ListRelasi &L){
    L.first = nullptr;
    L.last = nullptr;
}
bool isEmptyRelasi(ListRelasi L){
    return L.first == nullptr;
}
adrRelasi createElmRelasi(infotypeRelasi x, adrBrand B){
    adrRelasi p = new elmRelasi;
    p->info = x;
    p->brand = B;
    p->next = nullptr;
    p->prev = nullptr;
    return p;
}
void insertFirstRelasi(ListRelasi &L, adrRelasi p){
    if(isEmptyRelasi(L)){
        L.first = p;
        L.last = p;
    } else {
        p->next = L.first;
        L.first->prev = p;
        L.first = p;
    }
}
void insertLastRelasi(ListRelasi &L, adrRelasi p){
    if(isEmptyRelasi(L)){
        L.first = p;
        L.last = p;
    } else {
        p->prev = L.last;
        L.last->next = p;
        L.last = p;
    }
}
void deleteFirstRelasi(ListRelasi &L, adrRelasi &p){
    p = nullptr;
    if(isEmptyRelasi(L)) return;
    p = L.first;
    if(L.first == L.last){
        L.first = nullptr;
        L.last = nullptr;
    } else {
        L.first = p->next;
        L.first->prev = nullptr;
        p->next = nullptr;
    }
}
void deleteLastRelasi(ListRelasi &L, adrRelasi &p){
     p = nullptr;
    if(isEmptyRelasi(L)) return;
    p = L.last;
    if(L.first == L.last){
        L.first = nullptr;
        L.last = nullptr;
    } else {
        L.last = p->next;
        L.last->next = nullptr;
        p->prev = nullptr;
    }
}
void deleteAfterRelasi(ListRelasi &L, adrRelasi Prec, adrRelasi &p){
    p = nullptr;
    if(prec == nullptr || prec->next == nullptr) return;
    p = prec->next;
    if(p == L.last) {
        deleteLastRelasi(L, p);
    } else {
        prec->next = p->next;
        p->next->prev = prec;
        p->next = nullptr;
        p->prev = nullptr
    }
}
void deleteRelasiByBrand(ListRelasi &L, int idBrand, adrRelasi &p){
    P = nullptr;
    adrRelasi Q = findRelasi(L, idBrand);
    if (Q == nullptr) return;
    if (Q == L.first) {
        deleteFirstRelasi(L, P);
    } else if (Q == L.last) {
        deleteLastRelasi(L, P);
    } else {
        deleteAfterRelasi(L, Q->prev, P);
    }
}
adrRelasi findRelasi(ListRelasi L, int idBrand){
    adrRelasi p = L.first;
    while(p != nullptr){
        if(p->brand != nullptr && p->brand->info.idBrand == idBrand) return p;
        p = p->next;
    }
    return nullptr;
}
int countRelasi(ListRelasi L){
    int n = 0;
    adrRelasi P = L.first;
    while (P != nullptr) {
        n++;
        P = P->next;
    }
    return n;
}
void showAllRelasi(ListRelasi L){
     if (isEmptyRelasi(L)) {
        cout << "    (belum ada kerja sama)" << endl;
        return;
    }
    adrRelasi P = L.first;
    while (P != nullptr) {
        cout << "    - Brand: " << P->brand->info.namaBrand
             << " (ID " << P->brand->info.idBrand << ", "
             << P->brand->info.kategoriProduk << ")"
             << " | " << P->info.jenisKerjaSama
             << " | " << P->info.tanggalMulai << " s/d " << P->info.tanggalSelesai << endl;
        P = P->next;
    }
}

