#ifndef KREATOR_H_INCLUDED
#define KREATOR_H_INCLUDED
#include <string>
#include <iostream>

using namespace std;

struct Kreator {
    int idKreator;
    string nama;
    string platformUtama;
    int jumlahPengikut;
};

typedef Kreator infotypeKreator;         // variabel alias untuk infor
typedef  struct elmKreator *adrKreator;   // variabel alias untuk pointer

// kerangka dari elemen list
struct elmKreator {
    inftotypeKreator info;
    listKerjaSama relasi;
    adrKreator next;
};

// kerangka dari list
struct struct listKreator {
    adrKreator first;
};

// pengecekan apakah list kosong
void createListKreator(listKreator &L);
/* I.S. list LMK terdefinisi
   F.S. true jika list kosong dan false jika tidak kosong */

// pembuatan list kosong
bool isEmptyKreator(listKreator L);
/* I.S. ~
   F.S. terbentuk list kosong */

// manajemen memori
adrKreator createElmKreator(infotypeKreator x);
/* I.S. info mata kuliah x terdefinisi
   F.S. mengembalikan alamat elemen berisi x dengan next NULL */

void insertFirstKreator(listKreator &L, adrKreator p);
/* I.S. pointer P terdefinisi
   F.S. memori yang digunakan P dikembalikan ke sistem */

// pencarian sebuah elemen list
void insertLastKreator(listKreator &L, adrKreator p);
/* I.S. list LMK dan kode mata kuliah terdefinisi
   F.S. mengembalikan alamat elemen mata kuliah yang cocok atau NULL jika tidak ditemukan
*/

// penambahan elemen *
void insertAfterKreator(listKreator &L, adrKreator prec, adrKreator p);
/* I.S. terdefinisi list LMK yang mungkin kosong dan elemen list P
   F.S. menempatkan elemen beralamat P pada awal list */

void deleteFirstKreator(listKreator &L, adrKreator &p);
/* I.S. terdefinisi list LMK yang mungkin kosong, elemen list P dan elemn list prec
   F.S. menempatkan elemen beralamat P sesudah elemen beralamat Prec */

void deleteLastKreator(listKreator &L, adrKreator &p);
/* I.S. terdefinisi list LMK yang mungkin kosong dan elemen list P
   F.S. menempatkan elemen beralamat P pada akhir list */

// penghapusan sebuah elemen
void deleteAfterKreator(listKreator &L, adrKreator prec, adrKreator &p);
/* I.S. terdefinisi list LMK yang mungkin kosong dan elemen list P
   F.S. P adalah alamat dari alamat elemen pertama list
        yang akan dihapus dan elemen list selanjutnya akan menjadi
        elemenlist pertama atau tidak ada elemen list pertama*/

void deleteKreatorById(listKreator &L, int idKreator, adrKreator &p);
/* I.S. terdefinisi list LMK yang mungkin kosong dan elemen list P
   F.S. P adalah alamat dari alamat elemen terakhir list
        yang akan dihapus dan elemen list sebelumnya akan menjadi
        elemenlist terakhir atau tidak ada elemen list terakhir */

adrKreator findKreator(listKreator L, int idKreator);
/* I.S. terdefinisi list LMK yang mungkin kosong, elemen list P dan elemn list prec
   F.S. P adalah alamat dari alamat elemen list setelah prec
        yang akan dihapus dan elemen list setelah p akan terhubung
        langsung dengan prec atau tidak ada elemen list setelahnya */

int countKreator(listKreator L);
/* I.S. terdefinisi list LMK yang mungkin kosong
   F.S. jika list tidak kosong menampilkan semua info yang ada pada list */

void showAllKreator(listKreator L);
/* I.S. ~
   F.S. meminta data mahasisswa dari user */

bool tambahKerjaSama(listKreator &LK, listBrand LB, int idKreator, int idBrand, kerjaSama info);
bool hapusKerjaSama(listKreator &LK, int idKreator, int idBrand);
bool hapusBrandGlobal(listKreator &LK, listBrand &LB, int idBrand);
bool isTerhubung(listKreator LK, int idKreator, int idBrand);
int hitungKerjasamaBrand(listKreator LK, int idBrand);
int hitungKerjasamaKreator(listKreator LK, int idKreator);
void showAllKreatorDenganBrand(listKreator LK);
void showBrandByKreator(listKreator LK, int idKreator);
void showKreatorByBrand(listKreator LK, int idBrand);
#endif // MATAKULIAH_H_INCLUDED
