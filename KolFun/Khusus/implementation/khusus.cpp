#include "../header/khusus.h"

int generateUniqueIdKampanye(adrNode root) {
    /* I.S. root BST terdefinisi
       F.S. Menghasilkan bilangan acak 4 digit (1000-9999) dan memastikan belum ada di BST */
    int id = 1000 + (rand() % 9000);
    while (searchNodeBST(root, id) != nullptr) {
        id = 1000 + (rand() % 9000);
    }
    return id;
}

void catatKampanyeEndorsement(BST &T, ListKreator LK, ListBrand LB, ListKerjaSama LR,
                              string idKreator, string idBrand, string namaKampanye,
                              double biaya, int tayangan, int interaksi) {
    /* I.S. T, LK, LB, LR, dan parameter kampanye terdefinisi
       F.S. Validasi relasi di MLL-02; jika valid, buat ID acak dan masukkan ke BST */
    adrKreator K = findKreator(LK, idKreator);
    adrBrand B = findBrand(LB, idBrand);

    if (K == nullptr || B == nullptr) {
        cout << "[Gagal] ID Kreator atau ID Brand tidak terdaftar." << endl;
    } else {
        // Mengecek keberadaan relasi di MLL-02
        adrKerjaSama R = findKerjaSama(LR, idKreator, idBrand);
        if (R == nullptr) {
            cout << "[Gagal] Kreator " << K->info.nama << " dan Brand " << B->info.namaBrand
                 << " belum memiliki relasi kerja sama!" << endl;
        } else {
            InfotypeKampanye data;
            data.idKampanye = generateUniqueIdKampanye(T.root);
            data.idKreator = idKreator;
            data.idBrand = idBrand;
            data.namaKampanye = namaKampanye;
            data.biaya = biaya;
            data.jumlahTayangan = tayangan;
            data.jumlahInteraksi = interaksi;

            adrNode P = allocateNode(data);
            insertNodeBST(T.root, P);
            cout << "[Berhasil] Kampanye '" << namaKampanye << "' dicatat dengan ID Acak: "
                 << data.idKampanye << endl;
        }
    }
}

double hitungEngagementRate(InfotypeKampanye info) {
    /* I.S. info kampanye terdefinisi
       F.S. Menghitung rumus Engagement Rate (%) = (Jumlah Interaksi / Jumlah Tayangan) * 100 */
    if (info.jumlahTayangan <= 0) {
        return 0.0;
    }
    return ((double)info.jumlahInteraksi / (double)info.jumlahTayangan) * 100.0;
}

void tampilkanEngagementRateSemua(adrNode root) {
    /* I.S. root BST terdefinisi
       F.S. Menelusuri seluruh node BST secara In-Order dan mencetak nilai Engagement Rate-nya */
    if (root != nullptr) {
        tampilkanEngagementRateSemua(root->left);
        double er = hitungEngagementRate(root->info);
        cout << "ID: " << root->info.idKampanye
             << " | Kampanye: " << root->info.namaKampanye
             << " | Kreator: " << root->info.idKreator
             << " | Brand: " << root->info.idBrand
             << " | Engagement Rate: " << er << "%" << endl;
        tampilkanEngagementRateSemua(root->right);
    }
}

void cariPerformaTerbaikHelper(adrNode root, adrNode &bestNode, double &maxER) {
    /* I.S. root terdefinisi, bestNode dan maxER menyimpan rekor sementara
       F.S. Membandingkan ER setiap node di BST dan memperbarui bestNode jika ditemukan yang lebih tinggi */
    if (root != nullptr) {
        cariPerformaTerbaikHelper(root->left, bestNode, maxER);
        double currentER = hitungEngagementRate(root->info);
        if (bestNode == nullptr || currentER > maxER) {
            maxER = currentER;
            bestNode = root;
        }
        cariPerformaTerbaikHelper(root->right, bestNode, maxER);
    }
}

void tampilkanPerformaTerbaik(adrNode root, ListKreator LK, ListBrand LB) {
    /* I.S. root, LK, dan LB terdefinisi
       F.S. Menampilkan detail Kreator dan Brand dari kampanye dengan Engagement Rate tertinggi */
    if (root == nullptr) {
        cout << "Belum ada data kampanye di dalam BST." << endl;
    } else {
        adrNode bestNode = nullptr;
        double maxER = -1.0;
        cariPerformaTerbaikHelper(root, bestNode, maxER);

        if (bestNode != nullptr) {
            adrKreator K = findKreator(LK, bestNode->info.idKreator);
            adrBrand B = findBrand(LB, bestNode->info.idBrand);

            cout << "=== KAMPANYE PERFORMA TERBAIK (ENGAGEMENT RATE) ===" << endl;
            cout << "ID Kampanye     : " << bestNode->info.idKampanye << endl;
            cout << "Nama Kampanye   : " << bestNode->info.namaKampanye << endl;
            cout << "Engagement Rate : " << maxER << "%" << endl;
            if (K != nullptr) {
                cout << "Kreator         : " << K->info.nama << " (" << K->info.idKreator << " - " << K->info.platformUtama << ")" << endl;
            } else {
                cout << "Kreator         : " << bestNode->info.idKreator << endl;
            }
            if (B != nullptr) {
                cout << "Brand           : " << B->info.namaBrand << " (" << B->info.idBrand << " - " << B->info.kategoriProduk << ")" << endl;
            } else {
                cout << "Brand           : " << bestNode->info.idBrand << endl;
            }
        }
    }
}