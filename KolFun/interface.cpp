#include "interface.h"

void clearScreen() {
    /* I.S. Sembarang
       F.S. Mencetak garis pemisah antar tampilan menu */
    cout << "\n======================================================\n";
}

void menuMLL(ListKreator &LK, ListBrand &LB, ListKerjaSama &LR) {
    /* I.S. LK, LB, dan LR terdefinisi
       F.S. Menampilkan dan menjalankan seluruh fungsionalitas umum MLL-02 */
    int pilih;
    while (true) {
        clearScreen();
        cout << "        MENU MULTI-LINKED LIST (MLL-02)        \n";
        cout << "======================================================\n";
        cout << "1.  Tambah Kreator (Insert First / Last / After)\n";
        cout << "2.  Tambah Brand (Insert First / Last / After)\n";
        cout << "3.  Tambah Relasi Kerja Sama (First / Last / After)\n";
        cout << "4.  Hapus Kreator (Beserta Relasinya)\n";
        cout << "5.  Hapus Brand (Beserta Relasinya)\n";
        cout << "6.  Hapus Relasi Kerja Sama Tertentu\n";
        cout << "7.  Cari Kreator / Brand / Relasi\n";
        cout << "8.  Tampilkan Semua Kreator & Semua Brand\n";
        cout << "9.  Tampilkan Relasi dari Kreator Tertentu\n";
        cout << "10. Tampilkan Relasi dari Brand Tertentu\n";
        cout << "11. Tampilkan Semua Relasi (Urutan Kreator & Brand)\n";
        cout << "12. Hitung Jumlah Brand per Kreator & Kreator per Brand\n";
        cout << "13. Ubah Data / Relasi Kerja Sama\n";
        cout << "0.  Kembali ke Menu Utama\n";
        cout << "Pilihan: ";
        cin >> pilih;

        if (pilih == 0) {
            return;
        } else if (pilih == 1) {
            InfotypeKreator d;
            int posisi;
            cout << "ID Kreator (cth: KR07): "; cin >> d.idKreator;
            cin.ignore();
            cout << "Nama Kreator          : "; getline(cin, d.nama);
            cout << "Platform Utama        : "; getline(cin, d.platformUtama);
            cout << "Jumlah Pengikut       : "; cin >> d.jumlahPengikut;
            cout << "Posisi (1.First, 2.Last, 3.After): "; cin >> posisi;
            adrKreator P = allocateKreator(d);
            if (posisi == 1) {
                insertFirstKreator(LK, P);
            } else if (posisi == 3) {
                string precId;
                cout << "Insert setelah ID Kreator: "; cin >> precId;
                adrKreator Prec = findKreator(LK, precId);
                if (Prec != NULL) {
                    insertAfterKreator(LK, Prec, P);
                } else {
                    cout << "ID Predecessor tidak ditemukan, dimasukkan ke Last." << endl;
                    insertLastKreator(LK, P);
                }
            } else {
                insertLastKreator(LK, P);
            }
            cout << "Kreator berhasil ditambahkan." << endl;
        } else if (pilih == 2) {
            InfotypeBrand d;
            int posisi;
            cout << "ID Brand (cth: BR07) : "; cin >> d.idBrand;
            cin.ignore();
            cout << "Nama Brand           : "; getline(cin, d.namaBrand);
            cout << "Kategori Produk      : "; getline(cin, d.kategoriProduk);
            cout << "Posisi (1.First, 2.Last, 3.After): "; cin >> posisi;
            adrBrand P = allocateBrand(d);
            if (posisi == 1) {
                insertFirstBrand(LB, P);
            } else if (posisi == 3) {
                string precId;
                cout << "Insert setelah ID Brand: "; cin >> precId;
                adrBrand Prec = findBrand(LB, precId);
                if (Prec != NULL) {
                    insertAfterBrand(LB, Prec, P);
                } else {
                    cout << "ID Predecessor tidak ditemukan, dimasukkan ke Last." << endl;
                    insertLastBrand(LB, P);
                }
            } else {
                insertLastBrand(LB, P);
            }
            cout << "Brand berhasil ditambahkan." << endl;
        } else if (pilih == 3) {
            string idK, idB;
            InfotypeKerjaSama infoR;
            int posisi;
            cout << "ID Kreator : "; cin >> idK;
            cout << "ID Brand   : "; cin >> idB;
            adrKreator K = findKreator(LK, idK);
            adrBrand B = findBrand(LB, idB);
            if (K == NULL || B == NULL) {
                cout << "Kreator atau Brand tidak ditemukan!" << endl;
            } else {
                cout << "Tanggal Mulai (DD-MM-YYYY)   : "; cin >> infoR.tanggalMulai;
                cout << "Tanggal Selesai (DD-MM-YYYY) : "; cin >> infoR.tanggalSelesai;
                cin.ignore();
                cout << "Jenis Kerja Sama             : "; getline(cin, infoR.jenisKerjaSama);
                cout << "Posisi (1.First, 2.Last, 3.After): "; cin >> posisi;
                adrKerjaSama R = allocateKerjaSama(K, B, infoR);
                if (posisi == 1) {
                    insertFirstKerjaSama(LR, R);
                } else if (posisi == 3 && !isEmptyKerjaSama(LR)) {
                    insertAfterKerjaSama(LR, LR.first, R);
                } else {
                    insertLastKerjaSama(LR, R);
                }
                cout << "Relasi kerja sama berhasil dibuat." << endl;
            }
        } else if (pilih == 4) {
            string idK;
            cout << "Masukkan ID Kreator yang akan dihapus: "; cin >> idK;
            deleteParentAndRelasi(LK, LR, idK);
        } else if (pilih == 5) {
            string idB;
            cout << "Masukkan ID Brand yang akan dihapus: "; cin >> idB;
            deleteChildAndRelasi(LB, LR, idB);
        } else if (pilih == 6) {
            string idK, idB;
            cout << "ID Kreator pada relasi: "; cin >> idK;
            cout << "ID Brand pada relasi  : "; cin >> idB;
            adrKerjaSama R = findKerjaSama(LR, idK, idB);
            if (R == NULL) {
                cout << "Relasi tidak ditemukan." << endl;
            } else {
                adrKerjaSama delR;
                if (R == LR.first) deleteFirstKerjaSama(LR, delR);
                else if (R == LR.last) deleteLastKerjaSama(LR, delR);
                else deleteAfterKerjaSama(LR, R->prev, delR);
                cout << "Relasi berhasil dihapus." << endl;
            }
        } else if (pilih == 7) {
            int sub;
            cout << "Cari (1.Kreator, 2.Brand, 3.Relasi): "; cin >> sub;
            if (sub == 1) {
                string idK; cout << "ID Kreator: "; cin >> idK;
                adrKreator K = findKreator(LK, idK);
                if (K != NULL) cout << "Ditemukan: " << K->info.nama << " (" << K->info.platformUtama << ")" << endl;
                else cout << "Kreator tidak ditemukan." << endl;
            } else if (sub == 2) {
                string idB; cout << "ID Brand: "; cin >> idB;
                adrBrand B = findBrand(LB, idB);
                if (B != NULL) cout << "Ditemukan: " << B->info.namaBrand << " (" << B->info.kategoriProduk << ")" << endl;
                else cout << "Brand tidak ditemukan." << endl;
            } else if (sub == 3) {
                string idK, idB;
                cout << "ID Kreator: "; cin >> idK;
                cout << "ID Brand  : "; cin >> idB;
                adrKerjaSama R = findKerjaSama(LR, idK, idB);
                if (R != NULL) cout << "Relasi Ditemukan: " << R->info.jenisKerjaSama << " (" << R->info.tanggalMulai << " - " << R->info.tanggalSelesai << ")" << endl;
                else cout << "Relasi tidak ditemukan." << endl;
            }
        } else if (pilih == 8) {
            cout << "--- DAFTAR KREATOR (PARENT - SLL) ---" << endl;
            showAllKreator(LK);
            cout << "\n--- DAFTAR BRAND (CHILD - DLL) ---" << endl;
            showAllBrand(LB);
        } else if (pilih == 9) {
            string idK; cout << "Masukkan ID Kreator: "; cin >> idK;
            showRelasiByParent(LR, idK);
        } else if (pilih == 10) {
            string idB; cout << "Masukkan ID Brand: "; cin >> idB;
            showRelasiByChild(LR, idB);
        } else if (pilih == 11) {
            cout << "--- RELASI BERDASARKAN URUTAN KREATOR ---" << endl;
            showAllRelasiByParentOrder(LK, LR);
            cout << "\n--- RELASI BERDASARKAN URUTAN BRAND ---" << endl;
            showAllRelasiByChildOrder(LB, LR);
        } else if (pilih == 12) {
            string idK, idB;
            cout << "ID Kreator: "; cin >> idK;
            cout << "Jumlah Brand yang berelasi dengan " << idK << ": " << countChildOfParent(LR, idK) << endl;
            cout << "ID Brand  : "; cin >> idB;
            cout << "Jumlah Kreator yang berelasi dengan " << idB << ": " << countParentOfChild(LR, idB) << endl;
        } else if (pilih == 13) {
            string oldK, oldB, newK, newB;
            InfotypeKerjaSama infoBaru;
            cout << "ID Kreator Lama : "; cin >> oldK;
            cout << "ID Brand Lama   : "; cin >> oldB;
            cout << "ID Kreator Baru : "; cin >> newK;
            cout << "ID Brand Baru   : "; cin >> newB;
            cout << "Tgl Mulai Baru  : "; cin >> infoBaru.tanggalMulai;
            cout << "Tgl Selesai Baru: "; cin >> infoBaru.tanggalSelesai;
            cin.ignore();
            cout << "Jenis Kerja Sama Baru: "; getline(cin, infoBaru.jenisKerjaSama);
            editRelasi(LR, LK, LB, oldK, oldB, newK, newB, infoBaru);
        }
    }
}

void menuBST(BST &T) {
    /* I.S. BST T terdefinisi
       F.S. Menampilkan dan menjalankan seluruh fungsionalitas umum BST */
    int pilih;
    while (true) {
        clearScreen();
        cout << "        MENU BINARY SEARCH TREE (KAMPANYE)        \n";
        cout << "======================================================\n";
        cout << "1. Cari Kampanye berdasarkan ID Kampanye\n";
        cout << "2. Hapus Kampanye berdasarkan ID Kampanye\n";
        cout << "3. Tampilkan Traversal (In-Order, Pre-Order, Post-Order)\n";
        cout << "4. Tampilkan Min Key, Max Key, Tinggi Pohon, & Jumlah Node\n";
        cout << "0. Kembali ke Menu Utama\n";
        cout << "Pilihan: ";
        cin >> pilih;

        if (pilih == 0) {
            return;
        } else if (pilih == 1) {
            int key;
            cout << "Masukkan ID Kampanye: "; cin >> key;
            adrNode res = searchNodeBST(T.root, key);
            if (res != NULL) {
                cout << "Data Ditemukan -> ";
                printKampanyeDetail(res->info);
            } else {
                cout << "Kampanye dengan ID " << key << " tidak ditemukan." << endl;
            }
        } else if (pilih == 2) {
            int key;
            cout << "Masukkan ID Kampanye yang ingin dihapus: "; cin >> key;
            if (searchNodeBST(T.root, key) != NULL) {
                deleteNodeBST(T.root, key);
                cout << "Node kampanye berhasil dihapus." << endl;
            } else {
                cout << "ID Kampanye tidak ditemukan." << endl;
            }
        } else if (pilih == 3) {
            if (isEmptyBST(T)) {
                cout << "Tree kampanye masih kosong." << endl;
            } else {
                cout << "--- IN-ORDER TRAVERSAL ---" << endl;
                inOrder(T.root);
                cout << "\n--- PRE-ORDER TRAVERSAL ---" << endl;
                preOrder(T.root);
                cout << "\n--- POST-ORDER TRAVERSAL ---" << endl;
                postOrder(T.root);
            }
        } else if (pilih == 4) {
            if (isEmptyBST(T)) {
                cout << "Tree kampanye masih kosong." << endl;
            } else {
                adrNode minN = findMinNode(T.root);
                adrNode maxN = findMaxNode(T.root);
                cout << "ID Kampanye Minimum : " << minN->info.idKampanye << " (" << minN->info.namaKampanye << ")" << endl;
                cout << "ID Kampanye Maksimum: " << maxN->info.idKampanye << " (" << maxN->info.namaKampanye << ")" << endl;
                cout << "Tinggi Pohon (Height): " << heightBST(T.root) << endl;
                cout << "Jumlah Node Kampanye : " << countNodesBST(T.root) << endl;
            }
        }
    }
}

void menuKhususDanBonus(ListKreator &LK, ListBrand &LB, ListKerjaSama &LR, BST &T) {
    /* I.S. LK, LB, LR, dan T terdefinisi
       F.S. Menampilkan dan menjalankan fungsionalitas khusus & bonus Topik 5 */
    int pilih;
    while (true) {
        clearScreen();
        cout << "     MENU FUNGSIONALITAS KHUSUS & BONUS (KOL.FUN)     \n";
        cout << "======================================================\n";
        cout << "[Fungsional Khusus]\n";
        cout << "1. Catat Kampanye Endorsement Baru (Auto ID Acak BST)\n";
        cout << "2. Hitung & Tampilkan Engagement Rate Semua Kampanye\n";
        cout << "3. Tampilkan Kreator & Brand Performa Kampanye Terbaik\n";
        cout << "[Fungsional Bonus]\n";
        cout << "4. Tampilkan Brand dengan Kampanye Terbanyak\n";
        cout << "5. Tampilkan Brand dengan Biaya Endorsement Tertinggi\n";
        cout << "6. Tampilkan Riwayat Kampanye berdasarkan ID Brand\n";
        cout << "0. Kembali ke Menu Utama\n";
        cout << "Pilihan: ";
        cin >> pilih;

        if (pilih == 0) {
            return;
        } else if (pilih == 1) {
            string idK, idB, namaK;
            double biaya;
            int views, interaksi;
            cout << "ID Kreator terdaftar : "; cin >> idK;
            cout << "ID Brand terdaftar   : "; cin >> idB;
            cin.ignore();
            cout << "Nama Kampanye        : "; getline(cin, namaK);
            cout << "Biaya Endorsement    : "; cin >> biaya;
            cout << "Jumlah Tayangan      : "; cin >> views;
            cout << "Jumlah Interaksi     : "; cin >> interaksi;
            catatKampanyeEndorsement(T, LK, LB, LR, idK, idB, namaK, biaya, views, interaksi);
        } else if (pilih == 2) {
            if (isEmptyBST(T)) {
                cout << "Belum ada data kampanye." << endl;
            } else {
                cout << "=== ENGAGEMENT RATE SETIAP KAMPANYE ===" << endl;
                tampilkanEngagementRateSemua(T.root);
            }
        } else if (pilih == 3) {
            tampilkanPerformaTerbaik(T.root, LK, LB);
        } else if (pilih == 4) {
            tampilkanBrandKampanyeTerbanyak(T.root, LB);
        } else if (pilih == 5) {
            tampilkanBrandBiayaTertinggi(T.root, LB);
        } else if (pilih == 6) {
            string idB;
            cout << "Masukkan ID Brand: "; cin >> idB;
            tampilkanRiwayatKampanyeBrand(T.root, LB, idB);
        }
    }
}

void menuUtama(ListKreator &LK, ListBrand &LB, ListKerjaSama &LR, BST &T) {
    /* I.S. Semua struktur data sudah terisi data awal saat startup
       F.S. Menampilkan menu navigasi utama aplikasi Kol.fun */
    int pilih;
    while (true) {
        clearScreen();
        cout << "      APLIKASI ENDORSEMENT KREATOR - KOL.FUN          \n";
        cout << "      Topik 5 | MLL-02 (SLL-DLL-DLL) & BST            \n";
        cout << "======================================================\n";
        cout << "1. Kelola Data MLL-02 (Kreator, Brand, Kerja Sama)\n";
        cout << "2. Kelola Data BST (Primitif Kampanye Endorsement)\n";
        cout << "3. Fungsionalitas Khusus & Bonus Topik 5\n";
        cout << "0. Keluar Program\n";
        cout << "Pilihan: ";
        cin >> pilih;

        if (pilih == 0) {
            cout << "Terima kasih telah menggunakan Kol.fun!" << endl;
            return;
        } else if (pilih == 1) {
            menuMLL(LK, LB, LR);
        } else if (pilih == 2) {
            menuBST(T);
        } else if (pilih == 3) {
            menuKhususDanBonus(LK, LB, LR, T);
        }
    }
}