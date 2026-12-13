#include "../../header/kerjasama_103012500063.h"

void deleteFirstKerjaSama(ListKerjaSama &L, adrKerjaSama &R) {
    /* I.S. List L mungkin kosong
       F.S. Relasi pertama dilepas dari list dan alamatnya disimpan di R */
    if (isEmptyKerjaSama(L)) {
        R = NULL;
    } else if (L.first == L.last) {
        R = L.first;
        L.first = NULL;
        L.last = NULL;
        R->valParent = NULL;
        R->valChild = NULL;
    } else {
        R = L.first;
        L.first = R->next;
        L.first->prev = NULL;
        R->next = NULL;
        R->valParent = NULL;
        R->valChild = NULL;
    }
}

void deleteLastKerjaSama(ListKerjaSama &L, adrKerjaSama &R) {
    /* I.S. List L mungkin kosong
       F.S. Relasi terakhir dilepas dari list dan alamatnya disimpan di R */
    if (isEmptyKerjaSama(L)) {
        R = NULL;
    } else if (L.first == L.last) {
        R = L.last;
        L.first = NULL;
        L.last = NULL;
        R->valParent = NULL;
        R->valChild = NULL;
    } else {
        R = L.last;
        L.last = R->prev;
        L.last->next = NULL;
        R->prev = NULL;
        R->valParent = NULL;
        R->valChild = NULL;
    }
}

void deleteAfterKerjaSama(ListKerjaSama &L, adrKerjaSama Prec, adrKerjaSama &R) {
    /* I.S. Prec elemen valid dalam list L
       F.S. Relasi setelah Prec dilepas dari list dan alamatnya disimpan di R */
    if (Prec != NULL && Prec->next != NULL) {
        if (Prec->next == L.last) {
            deleteLastKerjaSama(L, R);
        } else {
            R = Prec->next;
            Prec->next = R->next;
            R->next->prev = Prec;
            R->next = NULL;
            R->prev = NULL;
            R->valParent = NULL;
            R->valChild = NULL;
        }
    } else {
        R = NULL;
    }
}

void showAllKerjaSama(ListKerjaSama L) {
    /* I.S. List L terdefinisi
       F.S. Menampilkan seluruh node relasi kerja sama yang tersimpan di DLL Relasi */
    if (isEmptyKerjaSama(L)) {
        cout << "Data Relasi Kerja Sama masih kosong." << endl;
    } else {
        adrKerjaSama R = L.first;
        int i = 1;
        while (R != NULL) {
            cout << i << ". [" << R->valParent->info.idKreator << "] " << R->valParent->info.nama
                 << " <---> [" << R->valChild->info.idBrand << "] " << R->valChild->info.namaBrand
                 << " | " << R->info.jenisKerjaSama
                 << " (" << R->info.tanggalMulai << " s/d " << R->info.tanggalSelesai << ")" << endl;
            R = R->next;
            i++;
        }
    }
}

int countChildOfParent(ListKerjaSama LR, string idKreator) {
    /* I.S. LR dan idKreator terdefinisi
       F.S. Menghitung dan mengembalikan jumlah Brand yang berelasi dengan Kreator tertentu */
    int count = 0;
    adrKerjaSama R = LR.first;
    while (R != NULL) {
        if (R->valParent != NULL && R->valParent->info.idKreator == idKreator) {
            count++;
        }
        R = R->next;
    }
    return count;
}

int countParentOfChild(ListKerjaSama LR, string idBrand) {
    /* I.S. LR dan idBrand terdefinisi
       F.S. Menghitung dan mengembalikan jumlah Kreator yang berelasi dengan Brand tertentu */
    int count = 0;
    adrKerjaSama R = LR.first;
    while (R != NULL) {
        if (R->valChild != NULL && R->valChild->info.idBrand == idBrand) {
            count++;
        }
        R = R->next;
    }
    return count;
}

void editRelasi(ListKerjaSama &LR, ListKreator LK, ListBrand LB, string oldIdK, string oldIdB, string newIdK, string newIdB, InfotypeKerjaSama newInfo) {
    /* I.S. Relasi lama dicari berdasarkan oldIdK dan oldIdB
       F.S. Mengubah pointer valParent, valChild, dan info kontrak ke data yang baru */
    adrKerjaSama R = findKerjaSama(LR, oldIdK, oldIdB);
    adrKreator newK = findKreator(LK, newIdK);
    adrBrand newB = findBrand(LB, newIdB);
    if (R != NULL && newK != NULL && newB != NULL) {
        R->valParent = newK;
        R->valChild = newB;
        R->info = newInfo;
        cout << "Relasi kerja sama berhasil diperbarui." << endl;
    } else {
        cout << "Gagal memperbarui relasi (data lama atau data baru tidak ditemukan)." << endl;
    }
}

void deleteParentAndRelasi(ListKreator &LK, ListKerjaSama &LR, string idKreator) {
    /* I.S. LK, LR, dan idKreator terdefinisi
       F.S. Melepas seluruh relasi milik idKreator di LR terlebih dahulu, lalu melepas node Kreator di LK */
    adrKreator targetK = findKreator(LK, idKreator);
    if (targetK == NULL) {
        cout << "Kreator dengan ID " << idKreator << " tidak ditemukan." << endl;
    } else {
        adrKerjaSama R = LR.first;
        while (R != NULL) {
            adrKerjaSama nextR = R->next;
            if (R->valParent == targetK) {
                adrKerjaSama delR;
                if (R == LR.first) {
                    deleteFirstKerjaSama(LR, delR);
                } else if (R == LR.last) {
                    deleteLastKerjaSama(LR, delR);
                } else {
                    deleteAfterKerjaSama(LR, R->prev, delR);
                }
            }
            R = nextR;
        }
        adrKreator delK;
        if (targetK == LK.first) {
            deleteFirstKreator(LK, delK);
        } else {
            adrKreator prec = LK.first;
            while (prec != NULL && prec->next != targetK) {
                prec = prec->next;
            }
            if (prec != NULL) {
                deleteAfterKreator(LK, prec, delK);
            }
        }
        cout << "Kreator dan seluruh relasinya berhasil dihapus." << endl;
    }
}

void deleteChildAndRelasi(ListBrand &LB, ListKerjaSama &LR, string idBrand) {
    /* I.S. LB, LR, dan idBrand terdefinisi
       F.S. Melepas seluruh relasi milik idBrand di LR terlebih dahulu, lalu melepas node Brand di LB */
    adrBrand targetB = findBrand(LB, idBrand);
    if (targetB == NULL) {
        cout << "Brand dengan ID " << idBrand << " tidak ditemukan." << endl;
    } else {
        adrKerjaSama R = LR.first;
        while (R != NULL) {
            adrKerjaSama nextR = R->next;
            if (R->valChild == targetB) {
                adrKerjaSama delR;
                if (R == LR.first) {
                    deleteFirstKerjaSama(LR, delR);
                } else if (R == LR.last) {
                    deleteLastKerjaSama(LR, delR);
                } else {
                    deleteAfterKerjaSama(LR, R->prev, delR);
                }
            }
            R = nextR;
        }
        adrBrand delB;
        if (targetB == LB.first) {
            deleteFirstBrand(LB, delB);
        } else if (targetB == LB.last) {
            deleteLastBrand(LB, delB);
        } else {
            deleteAfterBrand(LB, targetB->prev, delB);
        }
        cout << "Brand dan seluruh relasinya berhasil dihapus." << endl;
    }
}