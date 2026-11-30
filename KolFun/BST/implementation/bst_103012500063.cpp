#include "../../BST/header/bst_103012500095.h"
#include <cmath>

void createBST(adrBST &root) {
    root = nullptr;
}

bool isEmptyBST(adrBST root) {
    return root == NULL;
}

adrBST createNodeBST(infotypeBST x) {
    adrBST P = new elmBST;
    P->info = x;
    P->left = nullptr;
    P->right = nullptr;
    return P;
}

adrBST insertBST(adrBST root, adrBST P) {
    if (root == nullptr) {
        return P;
    }
    if (P->info.idKampanye < root->info.idKampanye) {
        root->left = insertBST(root->left, P);
    } else if (P->info.idKampanye > root->info.idKampanye) {
        root->right = insertBST(root->right, P);
    }
    return root;
}

adrBST findBST(adrBST root, int idKampanye) {
    if (root == nullptr || root->info.idKampanye == idKampanye) {
        return root;
    }
    if (idKampanye < root->info.idKampanye) {
        return findBST(root->left, idKampanye);
    }
    return findBST(root->right, idKampanye);
}

int countKampanye(adrBST root) {
    if (root == nullptr) return 0;
    return 1 + countKampanye(root->left) + countKampanye(root->right);
}

double hitungEngagementRate(Kampanye k) {
    if (k.jumlahTayangan <= 0) return 0.0;
    return (double)k.jumlahInteraksi / (double)k.jumlahTayangan * 100.0;
}

int tambahKampanye(adrBST &root, ListKreator LK, Kampanye k) {
    if (k.jumlahTayangan <= 0 || k.jumlahInteraksi < 0 || k.biaya < 0) return 3;
    if (findBST(root, k.idKampanye) != nullptr) return 1;
    if (!isTerhubung(LK, k.idKreator, k.idBrand)) return 2;
    root = insertBST(root, createNodeBST(k));
    return 0;
}

void showKampanye(adrBST P, ListKreator LK) {
    if (P == nullptr) return;
    string namaKreator = "-";
    string namaBrand = "-";
    adrKreator K = findKreator(LK, P->info.idKreator);
    if (K != nullptr) {
        namaKreator = K->info.nama;
        adrRelasi R = findRelasi(K->relasi, P->info.idBrand);
        if (R != nullptr) {
            namaBrand = R->brand->info.namaBrand;
        }
    }
    cout << "ID Kampanye : " << P->info.idKampanye << endl;
    cout << "Nama        : " << P->info.namaKampanye << endl;
    cout << "Kreator     : " << namaKreator
         << " (ID " << P->info.idKreator << ")" << endl;
    cout << "Brand       : " << namaBrand
         << " (ID " << P->info.idBrand << ")" << endl;
    cout << "Biaya       : Rp" << P->info.biaya << endl;
    cout << "Tayangan    : " << P->info.jumlahTayangan << endl;
    cout << "Interaksi   : " << P->info.jumlahInteraksi << endl;
    cout << "Engagement  : " << round(hitungEngagementRate(P->info) * 100) / 100 << "%" << endl;
    cout << "-----------------------------" << endl;
}

void showAllKampanye(adrBST root, ListKreator LK) {
    if (root == nullptr) return;
    showAllKampanye(root->left, LK);
    showKampanye(root, LK);
    showAllKampanye(root->right, LK);
}

int showKampanyeByKreator(adrBST root, ListKreator LK, int idKreator) {
    if (root == nullptr) return 0;
    int n = showKampanyeByKreator(root->left, LK, idKreator);
    if (root->info.idKreator == idKreator) {
        showKampanye(root, LK);
        n++;
    }
    return n + showKampanyeByKreator(root->right, LK, idKreator);
}

int showKampanyeByBrand(adrBST root, ListKreator LK, int idBrand) {
    if (root == nullptr) return 0;
    int n = showKampanyeByBrand(root->left, LK, idBrand);
    if (root->info.idBrand == idBrand) {
        showKampanye(root, LK);
        n++;
    }
    return n + showKampanyeByBrand(root->right, LK, idBrand);
}
