#ifndef INTERFACE_H
#define INTERFACE_H

#include "dummy.h"

void clearScreen();
void menuUtama(ListKreator &LK, ListBrand &LB, ListKerjaSama &LR, BST &T);
void menuMLL(ListKreator &LK, ListBrand &LB, ListKerjaSama &LR);
void menuBST(BST &T);
void menuKhususDanBonus(ListKreator &LK, ListBrand &LB, ListKerjaSama &LR, BST &T);

#endif