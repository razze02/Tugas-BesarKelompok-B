#ifndef BONUS_H_INCLUDED
#define BONUS_H_INCLUDED
#include "../../MLL-01/header/partisipasi.h"
#include "../../MLL-01/header/tim.h"
#include "../../MLL-01/header/turnamen.h"
#include "../../BST/header/pertandinganBST.h"

void bonus1(listTurnamen &lt, listTim &ltm, BST &T);
/* I.S. listTurnamen lt, listTim ltm, dan BST T terdefinisi
   F.S. Mencatat pertandingan antar dua tim pada suatu turnamen, memperbarui
        poin dan jumlah menang tim, lalu menyimpannya ke dalam BST */

void bonus2(listTurnamen &lt, listTim &ltm, BST &T);
/* I.S. dataSementara berisi hasil pertandingan yang siap disimpan ke BST T
   F.S. Hasil pertandingan tersimpan ke BST T dengan idPertandingan unik dan acak */

void bonus3(listTurnamen &lt, listTim &ltm, BST &T);
/* I.S. listTurnamen lt terdefinisi
   F.S. Menampilkan klasemen tim peserta pada turnamen terpilih berdasarkan
        jumlah menang terbanyak (jika sama, diurutkan berdasarkan poin tertinggi) */

void bonus4(listTurnamen &lt, listTim &ltm, BST &T);
/* I.S. listTurnamen lt terdefinisi
   F.S. Menampilkan tim juara pada setiap turnamen yang ada dalam listTurnamen */

void updateStatistikTim(adrTim t, int tambahPoin, int tambahMenang);//fungsi pembantu
/* I.S. pointer tim t terdefinisi (tidak NULL), tambahPoin dan tambahMenang terdefinisi
   F.S. info.poin dan info.jumlahMenang pada tim t bertambah sesuai nilai parameter */

#endif // BONUS_H_INCLUDED