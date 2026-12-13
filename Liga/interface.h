
#ifndef INTERFACE_H_INCLUDED
#define INTERFACE_H_INCLUDED
#include <iostream>
#include <cstdlib>
#include "MLL-01/header/turnamen.h"
#include "MLL-01/header/tim.h"
#include "MLL-01/header/partisipasi.h"
#include "BST/header/pertandinganBST.h"
#include "Khusus/header/khusus.h"
#include "Bonus/header/bonus.h"

using namespace std;

void menu(listTurnamen &LT, listTim &LTim, BST &T);

void menuFiturUmum(listTurnamen &LT, listTim &LTim, BST &T);

void menuFiturUmumTurnamen(listTurnamen &LT, listTim &LTim, BST &T);

void menuFiturUmumTim(listTurnamen &LT, listTim &LTim, BST &T);

void menuFiturUmumPartisipasi(listTurnamen &LT, listTim &LTim, BST &T);

void menuFiturUmumPertandingan(listTurnamen &LT, listTim &LTim, BST &T);

void menuFiturKhusus(listTurnamen &LT, listTim &LTim, BST &T);

void menuFiturBonus(listTurnamen &LT, listTim &LTim, BST &T);

#endif
