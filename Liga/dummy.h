#ifndef DUMMY_H_INCLUDED
#define DUMMY_H_INCLUDED
#include "MLL-01/header/tim.h"
#include "MLL-01/header/partisipasi.h"
#include "MLL-01/header/turnamen.h"
#include "BST/header/pertandinganBST.h"

void dummyTurnamen(listTurnamen &l);
void dummyTim(listTim &l);
void dummyPartisipasi(listTurnamen &l, listTim &lt);
void dummyPertandingan(BST &q, listTim &lt);
void loadDummy(listTurnamen &LT, listTim &LTim, BST &T);

#endif 