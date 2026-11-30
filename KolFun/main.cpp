#include "interface.h"
#include "dummy.h"

int main()
/* I.S. program mulai dijalankan
   F.S. data dummy dimuat dan menu utama dijalankan */
{
    ListKreator LK = {};
    ListBrand LB = {};

    createListKreator(LK);
    createListBrand(LB);

    dummyKreator(LK);
    dummyBrand(LB);
    dummyKerjasama(LK, LB);

    menu(LK, LB);
    return 0;
}
