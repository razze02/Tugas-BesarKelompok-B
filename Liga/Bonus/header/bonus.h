#ifndef BONUS_H_INCLUDED
#define BONUS_H_INCLUDED
#include "../../MLL-01/header/partisipasi.h"
#include "../../MLL-01/header/tim.h"
#include "../../MLL-01/header/turnamen.h"
#include "../../BST/header/pertandinganBST.h"

//nampilin tim dengan jumlah menang terbanyak dari semua turnamen (kalau seri tampil semua)
void bonus1(listTurnamen &lt, listTim &ltm, BST &T);
/* I.S. listTim ltm terdefinisi
   F.S. Menampilkan tim dengan jumlah kemenangan terbanyak untuk seluruh turnamen */

//nampilin turnamen dengan jumlah tim peserta terbanyak (kalau seri tampil semua)
void bonus2(listTurnamen &lt, listTim &ltm, BST &T);
/* I.S. listTurnamen lt terdefinisi
   F.S. Menampilkan turnamen dengan jumlah tim peserta terbanyak */

//nampilin riwayat semua pertandingan satu tim berdasarkan idTim, nyari lewat BST
void bonus3(listTurnamen &lt, listTim &ltm, BST &T);
/* I.S. listTim ltm dan BST T terdefinisi
   F.S. Menampilkan riwayat pertandingan dari tim yang dipilih */

#endif // BONUS_H_INCLUDED