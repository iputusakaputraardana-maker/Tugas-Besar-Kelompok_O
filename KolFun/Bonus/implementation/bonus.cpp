#include "../header/bonus.h"

int countKampanyeByBrand(adrNode root, string idBrand) {
    /* I.S. root dan idBrand terdefinisi
       F.S. Menghitung berapa kali idBrand muncul di seluruh node BST */
    if (root == nullptr) {
        return 0;
    }
    int match = 0;
    if (root->info.idBrand == idBrand) {
        match = 1;
    }
    return match + countKampanyeByBrand(root->left, idBrand) + countKampanyeByBrand(root->right, idBrand);
}

double sumBiayaByBrand(adrNode root, string idBrand) {
    /* I.S. root dan idBrand terdefinisi
       F.S. Menjumlahkan seluruh biaya kampanye milik idBrand dari BST */
    if (root == nullptr) {
        return 0.0;
    }
    double currentBiaya = 0.0;
    if (root->info.idBrand == idBrand) {
        currentBiaya = root->info.biaya;
    }
    return currentBiaya + sumBiayaByBrand(root->left, idBrand) + sumBiayaByBrand(root->right, idBrand);
}

void tampilkanBrandKampanyeTerbanyak(adrNode root, ListBrand LB) {
    /* I.S. root dan LB terdefinisi
       F.S. Mengecek setiap Brand di ListBrand dan menampilkan yang jumlah kampanyenya paling banyak */
    if (isEmptyBrand(LB) || root == nullptr) {
        cout << "Data Brand atau Kampanye masih kosong." << endl;
    } else {
        adrBrand B = LB.first;
        adrBrand maxBrand = nullptr;
        int maxCount = -1;

        while (B != nullptr) {
            int cnt = countKampanyeByBrand(root, B->info.idBrand);
            if (cnt > maxCount) {
                maxCount = cnt;
                maxBrand = B;
            }
            B = B->next;
        }

        if (maxBrand != nullptr && maxCount > 0) {
            cout << "=== BRAND DENGAN KAMPANYE ENDORSEMENT TERBANYAK ===" << endl;
            cout << "ID Brand         : " << maxBrand->info.idBrand << endl;
            cout << "Nama Brand       : " << maxBrand->info.namaBrand << endl;
            cout << "Kategori Produk  : " << maxBrand->info.kategoriProduk << endl;
            cout << "Jumlah Kampanye  : " << maxCount << " kampanye" << endl;
        } else {
            cout << "Belum ada brand yang memiliki kampanye." << endl;
        }
    }
}

void tampilkanBrandBiayaTertinggi(adrNode root, ListBrand LB) {
    /* I.S. root dan LB terdefinisi
       F.S. Mengecek setiap Brand di ListBrand dan menampilkan yang total biaya kampanyenya paling besar */
    if (isEmptyBrand(LB) || root == nullptr) {
        cout << "Data Brand atau Kampanye masih kosong." << endl;
    } else {
        adrBrand B = LB.first;
        adrBrand maxBrand = nullptr;
        double maxBiaya = -1.0;

        while (B != nullptr) {
            double total = sumBiayaByBrand(root, B->info.idBrand);
            if (total > maxBiaya) {
                maxBiaya = total;
                maxBrand = B;
            }
            B = B->next;
        }

        if (maxBrand != nullptr && maxBiaya > 0) {
            cout << "=== BRAND DENGAN BIAYA ENDORSEMENT TERTINGGI ===" << endl;
            cout << "ID Brand         : " << maxBrand->info.idBrand << endl;
            cout << "Nama Brand       : " << maxBrand->info.namaBrand << endl;
            cout << "Kategori Produk  : " << maxBrand->info.kategoriProduk << endl;
            cout << "Total Biaya      : Rp" << (long long)maxBiaya << endl;
        } else {
            cout << "Belum ada transaksi biaya kampanye." << endl;
        }
    }
}

void printRiwayatByBrandHelper(adrNode root, string idBrand, int &foundCount) {
    /* I.S. root dan idBrand terdefinisi
       F.S. Mencetak seluruh node BST yang memiliki idBrand sesuai target secara In-Order */
    if (root != nullptr) {
        printRiwayatByBrandHelper(root->left, idBrand, foundCount);
        if (root->info.idBrand == idBrand) {
            foundCount++;
            cout << foundCount << ". ";
            printKampanyeDetail(root->info);
        }
        printRiwayatByBrandHelper(root->right, idBrand, foundCount);
    }
}

void tampilkanRiwayatKampanyeBrand(adrNode root, ListBrand LB, string idBrand) {
    /* I.S. root, LB, dan idBrand terdefinisi
       F.S. Menampilkan seluruh riwayat kampanye dari Brand yang dicari */
    adrBrand B = findBrand(LB, idBrand);
    if (B == nullptr) {
        cout << "Brand dengan ID " << idBrand << " tidak ditemukan." << endl;
    } else {
        cout << "=== RIWAYAT KAMPANYE BRAND: " << B->info.namaBrand << " (" << idBrand << ") ===" << endl;
        int foundCount = 0;
        printRiwayatByBrandHelper(root, idBrand, foundCount);
        if (foundCount == 0) {
            cout << "Belum ada riwayat kampanye untuk brand ini." << endl;
        }
    }
}