#include "../header/kreator_103012500063.h"


void createListKreator(ListKreator &L){
    L.first = nullptr;
}
adrKreator createListKreator(Kreator info){
    adrKreator P = new elmKreator;
    P->info = info;
    P-> next = nullptr;
    createListBrand(P->brand);
    return P;
}
void insertLastKreator(ListKreator L, adrKreator){
    if(L.first == nullptr){
        L.first = P;
    } else {
        adrKreator Q = L.first;
        while(Q->next != nullptr){
            Q = Q->next;
        }
        Q->next = P;
    }
}
adrKreator searchKreator(ListKreator &L, int idKreator){
    adrKreator P = L.first;
    while(P != nullptr){
        if(P->info.idKreator == idKreator){
            return P;
        }
        P = P->next;
    }
    return nullptr;
}
void deleteKreator(ListKreator &L, int idKreator){
    adrKreator P = searchKreator(L, idKreator);

    if(P != nullptr){
        L.first = P->next;
    } else {
        adrKreator Q = L.first;

        while(Q->next !=P){
            Q = Q->next;
        }
        Q->next = P->next;
    }
}
