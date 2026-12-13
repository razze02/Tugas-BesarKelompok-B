
#ifndef BONUS_H_INCLUDED
#define BONUS_H_INCLUDED

#include <iostream>
#include <string>

#include "tim.h"
#include "partisipasi.h"
#include "turnamen.h"
#include "pertandingan.h"

using namespace std;

// Data sementara pertandingan
extern pertandingan dataSementara;
extern bool adaDataSementara;

// Mengubah statistik tim
void updateStatistikTim(adrTim t, int tambahPoin, int tambahMenang);

// Membuat ID pertandingan unik dan acak
string buatIDPertandingan(BST T);

// BONUS 1
// Mencatat pertandingan antar tim dan memperbarui poin tim
void bonus1(listTurnamen &lt, listTim &ltm, BST &T);

// BONUS 2
// Menyimpan hasil pertandingan ke BST
void bonus2(listTurnamen &lt, listTim &ltm, BST &T);

// BONUS 3
// Menampilkan klasemen turnamen
void bonus3(listTurnamen &lt, listTim &ltm, BST &T);

// BONUS 4
// Menampilkan juara setiap turnamen
void bonus4(listTurnamen &lt, listTim &ltm, BST &T);

#endif // BONUS_H_INCLUDED
