#ifndef BST_H_INCLUDED
#define BST_H_INCLUDED
#include <string>
#include <iostream>

using namespace std;

struct Kampanye{
    int idKampanye;
    int idKreator;
    int idBrand;
    string namaKampanye;
    int biaya;
    int jumlahTayangan;
    int jumlahInteraksi;
};

typedef Kampanye infotypeBST; 
typedef  struct elmBST *adrBST;   // variabel alias untuk pointer

// kerangka dari elemen node
struct elmBST {
    infotypeBST info;
    adrBST left;
    adrBST right;
};

// kerangka dari BST
struct BST {
    adrBST root;
};

void createBST(adrBST &root);
bool isEmptyBST(adrBST root);
adrBST createNodeBST(infotypeBST x);

// sisipkan node ke BST berdasarkan idKampanye (kalau id sudah ada, node tidak disisipkan)
adrBST insertBST(adrBST root, adrBST P);
adrBST findBST(adrBST root, int idKampanye);
int countKampanye(adrBST root);

// engagement rate (%) = jumlahInteraksi / jumlahTayangan * 100
double hitungEngagementRate(Kampanye k);

// Catat kampanye baru, hanya jika kreator & brand sudah punya kerja sama (cek di MLL).
// return: 0 = berhasil
//         1 = id kampanye sudah dipakai
//         2 = kreator & brand belum terdaftar kerja sama
//         3 = data tidak valid (tayangan <= 0, interaksi < 0, atau biaya < 0)
int tambahKampanye(adrBST &root, ListKreator LK, Kampanye k);

void showKampanye(adrBST P, ListKreator LK);
void showAllKampanye(adrBST root, ListKreator LK);                      // inorder (id naik)
int showKampanyeByKreator(adrBST root, ListKreator LK, int idKreator);  // return jumlah yg ditampilkan
int showKampanyeByBrand(adrBST root, ListKreator LK, int idBrand);
#endif // NILAIBST_H_INCLUDED
