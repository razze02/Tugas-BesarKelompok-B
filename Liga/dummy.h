#ifndef DUMMY_H_INCLUDED
#define DUMMY_H_INCLUDED
#include "MLL-01/header/partisipasi.h"
#include "MLL-01/header/turnamen.h"
#include "BST/header/pertandinganBST.h"

void dummyTurnamen(listTurnamen &l);
/* I.S. l terdefinisi dan kosong
   F.S. l berisi minimal 5 data turnamen */

void dummyTim(listTim &l);
/* I.S. l terdefinisi dan kosong
   F.S. l berisi minimal 5 data tim */

void dummyPartisipasi(listTurnamen &l, listTim &lt);
/* I.S. l berisi 5 turnamen dan lt berisi 5 tim
   F.S. daftar partisipasi pada elemen turnamen berisi minimal 10 relasi ke tim */

void dummyPertandingan(BST &q);
/* I.S. q terdefinisi dan kosong
   F.S. q berisi minimal 10 data pertandingan */

#endif // DUMMY_H_INCLUDED