#include "interface.h"
#include <ctime>

int main() {
    // Menginisialisasi seed random agar ID kampanye BST selalu acak setiap dijalankan
    srand(time(0));

    // Deklarasi struktur data utama (tanpa variabel global)
    ListKreator LK;
    ListBrand LB;
    ListKerjaSama LR;
    BST T;

    // Inisialisasi struktur data kosong
    createListKreator(LK);
    createListBrand(LB);
    createListKerjaSama(LR);
    createBST(T);

    // Otomatis mengisi data awal (Parent, Child, Relasi, BST) begitu program dijalankan
    cout << "Memuat data awal sistem Kol.fun..." << endl;
    loadDummyData(LK, LB, LR, T);
    cout << "Data awal siap digunakan!" << endl;

    // Masuk ke navigasi menu utama
    menuUtama(LK, LB, LR, T);

    return 0;
}