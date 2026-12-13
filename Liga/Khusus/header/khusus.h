#ifndef KHUSUS_H_INCLUDED
#define KHUSUS_H_INCLUDED
#include "../../MLL-01/header/partisipasi.h"
#include "../../MLL-01/header/tim.h"
#include "../../MLL-01/header/turnamen.h"
#include "../../BST/header/pertandinganBST.h"

void khusus1(listTurnamen &lt, listTim &ltm, BST &T);
/* I.S. listTurnamen lt, listTim ltm, dan BST T terdefinisi
   F.S. Mencatat hasil pertandingan antar dua tim peserta pada suatu turnamen,
        memperbarui poin serta jumlah menang tim, lalu menyimpannya ke BST */

void khusus2(listTurnamen &lt, listTim &ltm, BST &T);
/* I.S. dataSementara berisi hasil pertandingan yang siap disimpan
   F.S. Hasil pertandingan disimpan ke BST T dengan idPertandingan yang unik dan acak */

void khusus3(listTurnamen &lt, listTim &ltm, BST &T);
/* I.S. listTurnamen lt terdefinisi
   F.S. Menampilkan klasemen tim peserta pada turnamen terpilih berdasarkan
        jumlah menang terbanyak (dan poin tertinggi jika jumlah menang sama) */

void khusus4(listTurnamen &lt, listTim &ltm, BST &T);
/* I.S. listTurnamen lt terdefinisi
   F.S. Menampilkan tim juara pada setiap turnamen yang terdaftar */

void updateStatistikTim(adrTim t, int tambahPoin, int tambahMenang);
/* I.S. pointer tim t terdefinisi (tidak NULL), tambahPoin dan tambahMenang terdefinisi
   F.S. info.poin dan info.jumlahMenang pada tim t bertambah sesuai parameter */

#endif // KHUSUS_H_INCLUDED