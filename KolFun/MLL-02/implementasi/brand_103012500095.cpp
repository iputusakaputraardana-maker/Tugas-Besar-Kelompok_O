#include "../header/brand_103012500095.h"

void createListBrand(ListBrand &L){
    L.first = nullptr;
}
adrBrand createElmBrand(Brand info, Kerjasama relasi){
    adrBrand P = new elmBrand;
    p->info = info;
    p->relasi = relasi;
    p->next = nullptr;
    return P;
}
void insertLastBrand(ListBrand L, adrBrand){
    if(L.first == nullptr){
        L.first = P;
    } else {
        adrBrand Q = L.first;
        while(Q->next != nullptr){
            Q = Q->next;
        }

        Q->next = P;
    }
}
adrBrand searchBrand(ListBrand L, int idBrand){
    adrBrand P = L.first;

    while(P = != nullptr){
        if(P->info.idBrand == idBrand){
            return P;
        }

        P = P->next;
    }

    return nullptr;
}
void deletBrand(ListBrand &L, int idBrand){
    adrBrand P = searchBrand(L, idBrand);

    if(P != nullptr){
        if(P == L.first){
            L.first = P->next;
        } else {
            adrBrand Q = L.first;

            while (Q->next != P){
                Q = Q->next;
            }
            Q->next = P->next;
        }
    }
}
