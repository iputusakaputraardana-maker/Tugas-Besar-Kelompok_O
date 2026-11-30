#include "interface.h"

void menu(ListKreator &LK, ListBrand &LB)
/* I.S. list kreator dan list brand terdefinisi
   F.S. menu utama ditampilkan dan pilihan pengguna diproses sampai memilih exit (0) */
{
    int pilih = -1;
    while (pilih != 0) {
        system("cls");
        cout << "================================================" << endl;
        cout << "||        KOL.FUN - Kerja Sama Endorsement    ||" << endl;
        cout << "================================================" << endl;
        cout << "|| 1. Fitur umum                              ||" << endl;
        cout << "|| 2. Fitur Khusus                            ||" << endl;
        cout << "|| 3. Fitur Bonus                             ||" << endl;
        cout << "================================================" << endl;
        cout << "|| 0. exit                                    ||" << endl;
        cout << "================================================" << endl;
        cout << "Pilih : ";
        cin >> pilih;

        if (pilih == 1) {
            menuFiturUmum(LK, LB);
        } else if (pilih == 2) {
            menuFiturKhusus(LK, LB);
        } else if (pilih == 3) {
            menuFiturBonus(LK, LB);
        } else if (pilih != 0) {
            cout << "Menu tidak valid." << endl;
            system("pause");
        }
    }
    cout << "Terima kasih." << endl;
}

void menuFiturKhusus(ListKreator &LK, ListBrand &LB)
/* I.S. list kreator dan list brand terdefinisi
   F.S. menu fitur khusus ditampilkan (belum tersedia di progress minggu ini) */
{
    cout << endl << "Fitur khusus belum tersedia." << endl;
    system("pause");
}

void menuFiturBonus(ListKreator &LK, ListBrand &LB)
/* I.S. list kreator dan list brand terdefinisi
   F.S. menu fitur bonus ditampilkan (belum tersedia di progress minggu ini) */
{
    cout << endl << "Fitur bonus belum tersedia." << endl;
    system("pause");
}

void menuFiturUmum(ListKreator &LK, ListBrand &LB)
/* I.S. list kreator dan list brand terdefinisi
   F.S. fitur umum MLL (tambah, hapus, cari, tampil) diproses sampai pengguna kembali (0) */
{
    int pilihan = -1;
    while (pilihan != 0) {
        cout << endl;
        cout << "========== FITUR UMUM (MLL-02) ==========" << endl;
        cout << " 1. Tambah kreator (parent)" << endl;
        cout << " 2. Tambah brand (child)" << endl;
        cout << " 3. Tambah kerja sama (relasi)" << endl;
        cout << " 4. Hapus kerja sama" << endl;
        cout << " 5. Hapus kreator" << endl;
        cout << " 6. Hapus brand" << endl;
        cout << " 7. Tampilkan semua kreator beserta brand" << endl;
        cout << " 8. Tampilkan brand milik 1 kreator" << endl;
        cout << " 9. Tampilkan kreator dari 1 brand" << endl;
        cout << "10. Tampilkan semua kreator dan semua brand" << endl;
        cout << "11. Cari kreator" << endl;
        cout << "12. Cari brand" << endl;
        cout << " 0. Kembali" << endl;
        cout << "Pilih menu: ";
        cin >> pilihan;
        cout << endl;

        if (pilihan == 1) {
            Kreator k;
            cout << "ID kreator       : ";
            cin >> k.idKreator;
            if (findKreator(LK, k.idKreator) != nullptr) {
                cout << "ID kreator sudah dipakai." << endl;
            } else {
                cout << "Nama (1 kata)    : ";
                cin >> k.nama;
                cout << "Platform utama   : ";
                cin >> k.platformUtama;
                cout << "Jumlah pengikut  : ";
                cin >> k.jumlahPengikut;
                insertLastKreator(LK, createElmKreator(k));
                cout << "Kreator berhasil ditambahkan." << endl;
            }

        } else if (pilihan == 2) {
            Brand b;
            cout << "ID brand         : ";
            cin >> b.idBrand;
            if (findBrand(LB, b.idBrand) != nullptr) {
                cout << "ID brand sudah dipakai." << endl;
            } else {
                cout << "Nama brand       : ";
                cin >> b.namaBrand;
                cout << "Kategori produk  : ";
                cin >> b.kategoriProduk;
                insertLastBrand(LB, createElmBrand(b));
                cout << "Brand berhasil ditambahkan." << endl;
            }

        } else if (pilihan == 3) {
            int idK, idB;
            KerjaSama ks;
            cout << "ID kreator       : ";
            cin >> idK;
            cout << "ID brand         : ";
            cin >> idB;
            cout << "Tanggal mulai    : ";
            cin >> ks.tanggalMulai;
            cout << "Tanggal selesai  : ";
            cin >> ks.tanggalSelesai;
            cout << "Jenis kerja sama : ";
            cin >> ks.jenisKerjaSama;
            if (tambahKerjasama(LK, LB, idK, idB, ks)) {
                cout << "Kerja sama berhasil dicatat." << endl;
            } else {
                cout << "Gagal: kreator/brand belum terdaftar atau kerja sama sudah ada." << endl;
            }

        } else if (pilihan == 4) {
            int idK, idB;
            cout << "ID kreator       : ";
            cin >> idK;
            cout << "ID brand         : ";
            cin >> idB;
            if (hapusKerjasama(LK, idK, idB)) {
                cout << "Kerja sama berhasil dihapus." << endl;
            } else {
                cout << "Kerja sama tidak ditemukan." << endl;
            }

        } else if (pilihan == 5) {
            int idK;
            adrKreator P;
            cout << "ID kreator yang dihapus: ";
            cin >> idK;
            deleteKreatorById(LK, idK, P);
            if (P != nullptr) {
                cout << "Kreator " << P->info.nama << " berhasil dihapus beserta kerja samanya." << endl;
            } else {
                cout << "Kreator tidak ditemukan." << endl;
            }

        } else if (pilihan == 6) {
            int idB;
            cout << "ID brand yang dihapus: ";
            cin >> idB;
            if (hapusBrandGlobal(LK, LB, idB)) {
                cout << "Brand berhasil dihapus beserta semua kerja samanya." << endl;
            } else {
                cout << "Brand tidak ditemukan." << endl;
            }

        } else if (pilihan == 7) {
            showAllKreatorDenganBrand(LK);

        } else if (pilihan == 8) {
            int idK;
            cout << "ID kreator: ";
            cin >> idK;
            showBrandByKreator(LK, idK);

        } else if (pilihan == 9) {
            int idB;
            cout << "ID brand: ";
            cin >> idB;
            showKreatorByBrand(LK, idB);

        } else if (pilihan == 10) {
            cout << "--- Kreator ---" << endl;
            showAllKreator(LK);
            cout << "--- Brand ---" << endl;
            showAllBrand(LB);

        } else if (pilihan == 11) {
            int idK;
            cout << "ID kreator: ";
            cin >> idK;
            adrKreator K = findKreator(LK, idK);
            if (K == nullptr) {
                cout << "Kreator tidak ditemukan." << endl;
            } else {
                cout << "Nama     : " << K->info.nama << endl;
                cout << "Platform : " << K->info.platformUtama << endl;
                cout << "Pengikut : " << K->info.jumlahPengikut << endl;
                cout << "Jumlah kerja sama: " << countRelasi(K->relasi) << endl;
            }

        } else if (pilihan == 12) {
            int idB;
            cout << "ID brand: ";
            cin >> idB;
            adrBrand B = findBrand(LB, idB);
            if (B == nullptrptrptrptrptrptrptrptr) {
                cout << "Brand tidak ditemukan." << endl;
            } else {
                cout << "Nama     : " << B->info.namaBrand << endl;
                cout << "Kategori : " << B->info.kategoriProduk << endl;
                cout << "Jumlah kreator yang bekerja sama: " << hitungKerjasamaBrand(LK, idB) << endl;
            }

        } else if (pilihan != 0) {
            cout << "Menu tidak valid." << endl;
        }
    }
}