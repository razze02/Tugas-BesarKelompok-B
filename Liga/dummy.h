#ifndef DUMMY_H_INCLUDED
#define DUMMY_H_INCLUDED
#include "MLL-01/header/tim.h"
#include "MLL-01/header/partisipasi.h"
#include "MLL-01/header/turnamen.h"
#include "BST/header/pertandinganBST.h"

void dummyTurnamen(listTurnamen &l);
/* I.S. l terdefinisi dan kosong
   F.S. l berisi 5 data turnamen */

void dummyTim(listTim &l);
/* I.S. l terdefinisi dan kosong
   F.S. l berisi 6 data tim (poin dan menang masih 0) */

void dummyPartisipasi(listTurnamen &l, listTim &lt);
/* I.S. l berisi 5 turnamen dan lt berisi 6 tim
   F.S. daftar partisipasi pada turnamen berisi 11 relasi ke tim */

void dummyPertandingan(BST &q, listTim &lt);
/* I.S. q kosong, lt berisi 6 tim
   F.S. q berisi 10 pertandingan, poin dan menang tim ikut diperbarui */

void loadDummy(listTurnamen &LT, listTim &LTim, BST &T);
/* I.S. semua list dan BST kosong
   F.S. terisi 5 turnamen + 6 tim + 11 partisipasi + 10 pertandingan = 32 data */

#endif // DUMMY_H_INCLUDED