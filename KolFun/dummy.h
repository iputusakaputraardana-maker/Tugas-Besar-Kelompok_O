#ifndef DUMMY_H_INCLUDED
#define DUMMY_H_INCLUDED
#include "MLL-02/header/kreator_103012500063.h"
using namespace std;

void dummyKreator(ListKreator &LK);
/* I.S. list kreator sudah dibuat (kosong)
   F.S. list kreator terisi 5 data kreator dummy */

void dummyBrand(ListBrand &LB);
/* I.S. list brand sudah dibuat (kosong)
   F.S. list brand terisi 5 data brand dummy */

void dummyKerjasama(ListKreator &LK, ListBrand &LB);
/* I.S. list kreator dan list brand sudah terisi data dummy
   F.S. 10 relasi kerja sama dummy terhubung antara kreator dan brand */
#endif // DUMMY_H_INCLUDED
