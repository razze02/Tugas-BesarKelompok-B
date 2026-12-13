
#ifndef INTERFACE_H_INCLUDED
#define INTERFACE_H_INCLUDED

#include <iostream>
#include <cstdlib>
#include "turnamen.h"
#include "tim.h"
#include "partisipasi.h"
#include "pertandingan.h"
#include "khusus.h"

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
