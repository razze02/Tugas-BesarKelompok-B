#ifndef INTERFACE_H_INCLUDED
#define INTERFACE_H_INCLUDED
#include "MLL-01/header/partisipasi.h"
#include "MLL-01/header/turnamen.h"
#include "BST/header/pertandinganBST.h"

void menu(listTurnamen &lt, listTim &ltm, BST &T);
/* I.S. list mahasiswa, list mata kuliah, dan BST terdefinisi
   F.S. menu utama ditampilkan dan pilihan pengguna diproses */

void menuFiturUmum(listTurnamen &lt, listTim &ltm, BST &T);
/* I.S. list mahasiswa, list mata kuliah, dan BST terdefinisi
   F.S. menu fitur umum ditampilkan dan pilihan pengguna diproses */

void menuFiturUmumKRS(listTurnamen &lt, listTim &ltm, BST &T);
/* I.S. list mahasiswa, list mata kuliah, dan BST terdefinisi
   F.S. menu KRS ditampilkan dan pilihan pengguna diproses */

void menuFiturUmumMahasiswa(listTurnamen &lt, listTim &ltm, BST &T);
/* I.S. list mahasiswa, list mata kuliah, dan BST terdefinisi
   F.S. menu mahasiswa ditampilkan dan pilihan pengguna diproses */

void menuFiturUmumMatakuliah(listTurnamen &lt, listTim &ltm, BST &T);
/* I.S. list mahasiswa, list mata kuliah, dan BST terdefinisi
   F.S. menu mata kuliah ditampilkan dan pilihan pengguna diproses */

void menuFiturUmumNilai(listTurnamen &lt, listTim &ltm, BST &T);
/* I.S. list mahasiswa, list mata kuliah, dan BST terdefinisi
   F.S. menu nilai ditampilkan dan pilihan pengguna diproses */

void menuFiturKhusus(listTurnamen &lt, listTim &ltm, BST &T);
/* I.S. list mahasiswa, list mata kuliah, dan BST terdefinisi
   F.S. menu fitur khusus ditampilkan dan pilihan pengguna diproses */

void menuFiturBonus(listTurnamen &lt, listTim &ltm, BST &T);
/* I.S. list mahasiswa, list mata kuliah, dan BST terdefinisi
   F.S. menu fitur bonus ditampilkan dan pilihan pengguna diproses */

#endif // INTERFACE_H_INCLUDED
