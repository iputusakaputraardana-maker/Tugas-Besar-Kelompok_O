#include "dummy.h"

void dummyKreator(ListKreator &LK) {
    // ---- Parent: Kreator (SLL) ----
    insertLastKreator(LK, createElmKreator({1, "Rina Aulia",   "TikTok",    850000}));
    insertLastKreator(LK, createElmKreator({2, "Doni Pratama", "YouTube",  1200000}));
    insertLastKreator(LK, createElmKreator({3, "Salsa Putri",  "Instagram", 430000}));
    insertLastKreator(LK, createElmKreator({4, "Bayu Saputra", "TikTok",    270000}));
    insertLastKreator(LK, createElmKreator({5, "Maya Lestari", "YouTube",   640000}));
}

void dummyBrand(ListBrand &LB) {
    // ---- Child: Brand (DLL) ----
    insertLastBrand(LB, createElmBrand({101, "Wardah",    "Kosmetik"}));
    insertLastBrand(LB, createElmBrand({102, "Gojek",     "Aplikasi"}));
    insertLastBrand(LB, createElmBrand({103, "Indomie",   "Makanan"}));
    insertLastBrand(LB, createElmBrand({104, "Erigo",     "Fashion"}));
    insertLastBrand(LB, createElmBrand({105, "Tokopedia", "E-commerce"}));
}

void dummyKerjasama(ListKreator &LK, ListBrand &LB) {
    // ---- Relasi: Kerja Sama (DLL) ----  (idKreator, idBrand, info)
    tambahKerjasama(LK, LB, 1, 101, {"01-01-2026", "31-12-2026", "Endorse"});
    tambahKerjasama(LK, LB, 1, 102, {"15-02-2026", "15-08-2026", "Affiliate"});
    tambahKerjasama(LK, LB, 2, 102, {"01-03-2026", "01-09-2026", "Ambassador"});
    tambahKerjasama(LK, LB, 2, 103, {"10-01-2026", "10-07-2026", "Endorse"});
    tambahKerjasama(LK, LB, 3, 101, {"01-04-2026", "30-09-2026", "Endorse"});
    tambahKerjasama(LK, LB, 3, 104, {"20-05-2026", "20-11-2026", "Affiliate"});
    tambahKerjasama(LK, LB, 4, 103, {"05-02-2026", "05-08-2026", "Endorse"});
    tambahKerjasama(LK, LB, 4, 105, {"01-06-2026", "01-12-2026", "Affiliate"});
    tambahKerjasama(LK, LB, 5, 105, {"01-03-2026", "01-09-2026", "Ambassador"});
    tambahKerjasama(LK, LB, 5, 104, {"12-07-2026", "12-12-2026", "Endorse"});
}