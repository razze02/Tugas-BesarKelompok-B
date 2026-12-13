#ifndef INTERFACE_H_INCLUDED
#define INTERFACE_H_INCLUDED
#include <iostream>
#include "MLL-01/header/turnamen.h"
#include "MLL-01/header/tim.h"
#include "MLL-01/header/partisipasi.h"
#include "BST/header/pertandinganBST.h"
#include "Khusus/header/khusus.h"
#include "Bonus/header/bonus.h"
#include "dummy.h"

using namespace std;

void menu(listTurnamen &LT, listTim &LTim, BST &T);
/* menu utama: load dummy, turnamen, tim, partisipasi, khusus, bonus, BST */

void menuTurnamen(listTurnamen &LT, listTim &LTim, BST &T);
void menuTim(listTurnamen &LT, listTim &LTim, BST &T);
void menuPartisipasi(listTurnamen &LT, listTim &LTim, BST &T);
void menuKhusus(listTurnamen &LT, listTim &LTim, BST &T);
void menuBonus(listTurnamen &LT, listTim &LTim, BST &T);
void menuBST(listTurnamen &LT, listTim &LTim, BST &T);

#endif // INTERFACE_H_INCLUDED