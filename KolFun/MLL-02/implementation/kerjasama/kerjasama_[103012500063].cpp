#include "../../header/kerjasama_103012500063.h"

void createListKerjaSama(ListKerjaSama &L) {
    /* I.S. Sembarang
       F.S. Terbentuk list relasi kosong (first = nullptr, last = nullptr) */
    L.first = nullptr;
    L.last = nullptr;
}

bool isEmptyKerjaSama(ListKerjaSama L) {
    /* I.S. List L terdefinisi
       F.S. Mengembalikan true jika list relasi kosong */
    return L.first == nullptr && L.last == nullptr;
}

adrKerjaSama allocateKerjaSama(adrKreator K, adrBrand B, InfotypeKerjaSama data) {
    /* I.S. Pointer Kreator K, pointer Brand B, dan data kontrak terdefinisi
       F.S. Terbentuk node relasi baru yang menunjuk ke K (valParent) dan B (valChild) */
    adrKerjaSama R = new ElmKerjaSama;
    R->info = data;
    R->valParent = K;
    R->valChild = B;
    R->next = nullptr;
    R->prev = nullptr;
    return R;
}

void insertFirstKerjaSama(ListKerjaSama &L, adrKerjaSama R) {
    /* I.S. List L mungkin kosong, R teralokasi
       F.S. R menjadi elemen relasi pertama */
    if (isEmptyKerjaSama(L)) {
        L.first = R;
        L.last = R;
    } else {
        R->next = L.first;
        L.first->prev = R;
        L.first = R;
    }
}

void insertLastKerjaSama(ListKerjaSama &L, adrKerjaSama R) {
    /* I.S. List L mungkin kosong, R teralokasi
       F.S. R menjadi elemen relasi terakhir */
    if (isEmptyKerjaSama(L)) {
        L.first = R;
        L.last = R;
    } else {
        R->prev = L.last;
        L.last->next = R;
        L.last = R;
    }
}

void insertAfterKerjaSama(ListKerjaSama &L, adrKerjaSama Prec, adrKerjaSama R) {
    /* I.S. Prec elemen valid dalam list L, R teralokasi
       F.S. R disisipkan setelah Prec */
    if (Prec != nullptr) {
        if (Prec == L.last) {
            insertLastKerjaSama(L, R);
        } else {
            R->next = Prec->next;
            R->prev = Prec;
            Prec->next->prev = R;
            Prec->next = R;
        }
    }
}

void deleteFirstKerjaSama(ListKerjaSama &L, adrKerjaSama &R) {
    /* I.S. List L mungkin kosong
       F.S. Relasi pertama dilepas dari list dan alamatnya disimpan di R */
    if (isEmptyKerjaSama(L)) {
        R = nullptr;
    } else if (L.first == L.last) {
        R = L.first;
        L.first = nullptr;
        L.last = nullptr;
        R->valParent = nullptr;
        R->valChild = nullptr;
    } else {
        R = L.first;
        L.first = R->next;
        L.first->prev = nullptr;
        R->next = nullptr;
        R->valParent = nullptr;
        R->valChild = nullptr;
    }
}

void deleteLastKerjaSama(ListKerjaSama &L, adrKerjaSama &R) {
    /* I.S. List L mungkin kosong
       F.S. Relasi terakhir dilepas dari list dan alamatnya disimpan di R */
    if (isEmptyKerjaSama(L)) {
        R = nullptr;
    } else if (L.first == L.last) {
        R = L.last;
        L.first = nullptr;
        L.last = nullptr;
        R->valParent = nullptr;
        R->valChild = nullptr;
    } else {
        R = L.last;
        L.last = R->prev;
        L.last->next = nullptr;
        R->prev = nullptr;
        R->valParent = nullptr;
        R->valChild = nullptr;
    }
}

void deleteAfterKerjaSama(ListKerjaSama &L, adrKerjaSama Prec, adrKerjaSama &R) {
    /* I.S. Prec elemen valid dalam list L
       F.S. Relasi setelah Prec dilepas dari list dan alamatnya disimpan di R */
    if (Prec != nullptr && Prec->next != nullptr) {
        if (Prec->next == L.last) {
            deleteLastKerjaSama(L, R);
        } else {
            R = Prec->next;
            Prec->next = R->next;
            R->next->prev = Prec;
            R->next = nullptr;
            R->prev = nullptr;
            R->valParent = nullptr;
            R->valChild = nullptr;
        }
    } else {
        R = nullptr;
    }
}

adrKerjaSama findKerjaSama(ListKerjaSama L, string idKreator, string idBrand) {
    /* I.S. List L, idKreator, dan idBrand terdefinisi
       F.S. Mengembalikan alamat node relasi yang menghubungkan idKreator & idBrand, atau nullptr */
    adrKerjaSama R = L.first;
    while (R != nullptr) {
        if (R->valParent != nullptr && R->valChild != nullptr) {
            if (R->valParent->info.idKreator == idKreator && R->valChild->info.idBrand == idBrand) {
                return R;
            }
        }
        R = R->next;
    }
    return nullptr;
}

void showRelasiByParent(ListKerjaSama LR, string idKreator) {
    /* I.S. LR dan idKreator terdefinisi
       F.S. Menampilkan semua Brand yang bekerja sama dengan Kreator ber-ID idKreator */
    adrKerjaSama R = LR.first;
    int count = 0;
    while (R != nullptr) {
        if (R->valParent != nullptr && R->valParent->info.idKreator == idKreator) {
            count++;
            cout << "   -> Brand: " << R->valChild->info.namaBrand << " (" << R->valChild->info.idBrand << ")"
                 << " | Jenis: " << R->info.jenisKerjaSama
                 << " (" << R->info.tanggalMulai << " s/d " << R->info.tanggalSelesai << ")" << endl;
        }
        R = R->next;
    }
    if (count == 0) {
        cout << "   (Tidak ada relasi kerja sama untuk kreator ini)" << endl;
    }
}

void showRelasiByChild(ListKerjaSama LR, string idBrand) {
    /* I.S. LR dan idBrand terdefinisi
       F.S. Menampilkan semua Kreator yang bekerja sama dengan Brand ber-ID idBrand */
    adrKerjaSama R = LR.first;
    int count = 0;
    while (R != nullptr) {
        if (R->valChild != nullptr && R->valChild->info.idBrand == idBrand) {
            count++;
            cout << "   -> Kreator: " << R->valParent->info.nama << " (" << R->valParent->info.idKreator << ")"
                 << " | Jenis: " << R->info.jenisKerjaSama
                 << " (" << R->info.tanggalMulai << " s/d " << R->info.tanggalSelesai << ")" << endl;
        }
        R = R->next;
    }
    if (count == 0) {
        cout << "   (Tidak ada relasi kerja sama untuk brand ini)" << endl;
    }
}

void showAllRelasiByParentOrder(ListKreator LK, ListKerjaSama LR) {
    /* I.S. LK dan LR terdefinisi
       F.S. Menelusuri list Kreator dari awal ke akhir dan mencetak relasi milik masing-masing */
    if (isEmptyKreator(LK)) {
        cout << "List Kreator kosong." << endl;
    } else {
        adrKreator K = LK.first;
        while (K != nullptr) {
            cout << "Kreator [" << K->info.idKreator << "] " << K->info.nama << ":" << endl;
            showRelasiByParent(LR, K->info.idKreator);
            K = K->next;
        }
    }
}

void showAllRelasiByChildOrder(ListBrand LB, ListKerjaSama LR) {
    /* I.S. LB dan LR terdefinisi
       F.S. Menelusuri list Brand dari awal ke akhir dan mencetak relasi milik masing-masing */
    if (isEmptyBrand(LB)) {
        cout << "List Brand kosong." << endl;
    } else {
        adrBrand B = LB.first;
        while (B != nullptr) {
            cout << "Brand [" << B->info.idBrand << "] " << B->info.namaBrand << ":" << endl;
            showRelasiByChild(LR, B->info.idBrand);
            B = B->next;
        }
    }
}

int countChildOfParent(ListKerjaSama LR, string idKreator) {
    /* I.S. LR dan idKreator terdefinisi
       F.S. Menghitung dan mengembalikan jumlah Brand yang berelasi dengan Kreator tertentu */
    int count = 0;
    adrKerjaSama R = LR.first;
    while (R != nullptr) {
        if (R->valParent != nullptr && R->valParent->info.idKreator == idKreator) {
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
    while (R != nullptr) {
        if (R->valChild != nullptr && R->valChild->info.idBrand == idBrand) {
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
    if (R != nullptr && newK != nullptr && newB != nullptr) {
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
    if (targetK == nullptr) {
        cout << "Kreator dengan ID " << idKreator << " tidak ditemukan." << endl;
    } else {
        adrKerjaSama R = LR.first;
        while (R != nullptr) {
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
            while (prec != nullptr && prec->next != targetK) {
                prec = prec->next;
            }
            if (prec != nullptr) {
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
    if (targetB == nullptr) {
        cout << "Brand dengan ID " << idBrand << " tidak ditemukan." << endl;
    } else {
        adrKerjaSama R = LR.first;
        while (R != nullptr) {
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