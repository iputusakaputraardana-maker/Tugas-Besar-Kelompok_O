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