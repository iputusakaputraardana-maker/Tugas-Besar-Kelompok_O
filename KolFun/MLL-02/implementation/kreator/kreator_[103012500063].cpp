#include "../../header/kreator_103012500063.h"

void createListKreator(listKreator &L) {
    L.first = nullptr;
}

bool isEmptyKreator(listKreator L) {
    return L.first == nullptr;
}

adrKreator createElmKreator(Kreator x) {
    adrKreator p = new elmKreator;
    p->info = x;
    createListRelasi(p->relasi);
    p->next = nullptr;
    return p;
}

void insertFirstKreator(listKreator &L, adrKreator p) {
    p->next = L.first;
    L.first = p;
}

void insertLastKreator(listKreator &L, adrKreator p) {
    if (isEmptyKreator(L)) {
        L.first = p;
    } else {
        adrKreator Q = L.first;
        while (Q->next != nullptr) Q = Q->next;
        Q->next = p;
    }
}

void insertAfterKreator(listKreator &L, adrKreator prec, adrKreator p){
    if (prec == nullptr) {
        insertFirstKreator(L, p);
    } else {
        p->next = prec -> next;
        prec->next = p;
    }
}

void deleteFirstKreator(listKreator &L, adrKreator &p) {
    p = nullptr;
    if (isEmptyKreator(L)) return;
    p = L.first;
    L.first = p->next;
    p->next = nullptr;
}

void deleteLastKreator(listKreator &L, adrKreator &p) {
    p = nullptr;
    if (isEmptyKreator(L)) return;
    if (L.first->next == nullptr) {
        deleteFirstKreator(L, p);
    } else {
        adrKreator Q = L.first;
        while (Q->next->next != nullptr) Q = Q->next;
        p = Q->next;
        Q->next = nullptr;
    }
}

void deleteAfterKreator(listKreator &L, adrKreator prec, adrKreator &p) {
    p = nullptr;
    if (prec == nullptr || prec -> next == nullptr) return;
    p = prec->next;
    prec->next = p->next;
    p->next = nullptr;
}

void deleteKreatorById(listKreator &L, int idKreator, adrKreator &p){
    p = nullptr;
    if(isEmptyKreator(L)) return;
    if (L.first->info.idKreator == idKreator) {
        deleteFirstKreator(L, p);
    } else {
        adrKreator Q = L.first;
        while (Q->next != nullptr && Q->next->info.idKreator != idKreator) Q = Q->next;
        if (Q->next == nullptr) return;
        deleteAfterKreator(L, Q, p);
    }
    adrRelasi R;
    while (!isEmptyRelasi(p->relasi)) {
        deleteFirstRelasi(p->relasi, R);
    }
}

adrKreator findKreator(listKreator L, int idKreator) {
    adrKreator p = L.first;
    while (p != nullptr){
        if(p->info.idKreator == idKreator) return p;
        p = p->next;
    }
    return nullptr;
}

int countKreator(listKreator L) {
    int n = 0;
    adrKreator p = L.first;
    while(p != nullptr) {
        n++;
        p = p->next;
    }
    return n;
}

void showAllKreator(listKreator L) {
    if (isEmptyKreator(L)) {
        cout << "Belum ada kreator terdaftar" << endl;
        return;
    }
    adrKreator p = L.first;
    while (p != nullptr) {
        cout << "ID :" << p->info.idKreator
             << " | Nama: " << p->info.nama
             << " | Platform " << p->info.platformUtama
             << " | Pengikut; " << p->info.jumlahPengikut << endl;
        p = p-> next;
    }
}

bool tambahKerjaSama(listKreator &LK, listBrand LB, int idKreator, int idBrand, kerjaSama info){
    adrKreator K = findKreator(LK, idKreator);
    adrBrand B = findBrand(LB, idBrand);
    if (K == nullptr || B == nullptr) return false;
    if (findRelasi(K->realsi, idBrand) != nullptr) return false;
    insertLastRelasi(K->relasi, createElmRelasi(info, B));
    return ture;
}
bool hapusKerjaSama(listKreator &LK, int idKreator, int idBrand){
    adrKreator K = findKreator(LK, idKreator) {
        if (K == nullptr) return false;
        adrRelasi R;
        deleteRelasiByBrand(K->relasi, idBrand, R);
        if(R == nullptr) return false;
        return true;
    }
}
bool hapusBrandGlobal(listKreator &LK, listBrand &LB, int idBrand){
    if (findBrand(LB, idBrand) == nullptr) return false;
    adrKreator K = LK.first;
    while (K != nullptr) {
        adrRelasi R;
        deleteRelasiByBrand(K->relasi, idBrand, R);
        if (R != nullptr);
        K = K->next;
    }
    adrBrand B;
    deleteBrandById(LB, idBrand, B);
    return true;
}
bool isTerhubung(listKreator LK, int idKreator, int idBrand) {
    adrKreator K = findKreator(LK, idKreator);
    if (K == nullptr) return false;
    return findRelasi(K->relasi, idBrand) != nullptr;
}

int hitungKerjasamaBrand(listKreator LK, int idBrand){
    int n = 0;
    adrKreator K = LK.first;
    while (K != nullptr) {
        if (findRelasi(K->relasi, idBrand) != nullptr) n++;
        K = K->next;
    }
    return n;
}
int hitungKerjasamaKreator(listKreator LK, int idKreator){
    adrKreator K = findKreator(LK, idKreator);
    if (K == nullptr) return 0;
    return countRelasi(K->relasi);
}
void showAllKreatorDenganBrand(listKreator LK){
    if (isEmptyKreator(LK)) {
        cout << "Belum ada kreator terdaftar" << endl;
        return;
    }
    adrKreator K = LK.first;
    while (K != nullptr) {
        cout << "Kreator: " << K->info.nama << " ID " << K->info.idKreator << ", "
             << K->info.platformUtama << ", " << K->info.jumlahPengikut << " pengikut" << endl;
        showAllRelasi(K->relasi);
        K = K->next;
    }
}
void showBrandByKreator(listKreator LK, int idKreator){
    adrKreator K = findKreator
}