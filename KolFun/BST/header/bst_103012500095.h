#ifndef BST_103012500095_H
#define BST_103012500095_H

#include <iostream>
#include <string>
using namespace std;

// Struct untuk menyimpan data Kampanye Endorsement
struct InfotypeKampanye {
    int idKampanye; // Key utama BST (angka unik & acak)
    string idKreator;
    string idBrand;
    string namaKampanye;
    double biaya;
    int jumlahTayangan;
    int jumlahInteraksi;
};

typedef struct ElmNode *adrNode;

// Elemen Node BST: memiliki cabang anak kiri (left) dan kanan (right)
struct ElmNode {
    InfotypeKampanye info;
    adrNode left;
    adrNode right;
};

// Struktur Pohon BST: menyimpan pointer akar (root)
struct BST {
    adrNode root;
};

// Deklarasi Primitif Dasar BST
void createBST(BST &T);
bool isEmptyBST(BST T);
adrNode allocateNode(InfotypeKampanye data);
void insertNodeBST(adrNode &root, adrNode P);
adrNode searchNodeBST(adrNode root, int idKampanye);
adrNode findMinNode(adrNode root);
adrNode findMaxNode(adrNode root);
void deleteNodeBST(adrNode &root, int idKampanye);

// Deklarasi Traversal & Analisis Pohon
void printKampanyeDetail(InfotypeKampanye info);
void inOrder(adrNode root);
void preOrder(adrNode root);
void postOrder(adrNode root);
int heightBST(adrNode root);
int countNodesBST(adrNode root);

#endif