#ifndef PARTISIPASI_H_INCLUDED
#define PARTISIPASI_H_INCLUDED
#include "tim.h"
#include <string>
#include <iostream>

using namespace std;

struct infoPartisipasi
{
    string tanggalPendaftaran;
    string grup;
    string statusPeserta;
};

typedef  struct elmPartisipasi *adrPartisipasi;   // variabel alias untuk pointer

// kerangka dari elemen list
struct elmPartisipasi
{
   infoPartisipasi info;
   adrTim child;
   adrPartisipasi next;
};

// kerangka dari list
struct listPartisipasi
{
   adrPartisipasi first;
};

// pengecekan apakah list kosong
bool isEmptyPartisipasi(listPartisipasi lp);
/* I.S. list LK terdefinisi
   F.S. true jika list kosong dan false jika tidak kosong */

// pembuatan list kosong
void createlistPartisipasi(listPartisipasi &lp);
/* I.S. ~
   F.S. terbentuk list kosong */

// manajemen memori
adrPartisipasi createElmPartisipasi(infoPartisipasi x, adrTim q);

/* I.S. info KRS x dan alamat mata kuliah terdefinisi
   F.S. mengembalikan alamat elemen KRS berisi x, next NULL, dan menunjuk pMatakuliah */

void deleteElmPartisipasi(adrPartisipasi &p);
/* I.S. pointer p terdefinisi
   F.S. elemen KRS di-dealokasi; elemen mata kuliah yang ditunjuk tidak ikut dihapus */

// pencarian sebuah elemen list
adrPartisipasi findPartisipasi(listPartisipasi lp, string idTim);
/* I.S. list LK milik mahasiswa dan ID KRS terdefinisi
   F.S. mengembalikan alamat elemen KRS yang cocok atau NULL jika tidak ditemukan
*/

// penambahan elemen *
void insertFirstPartisipasi(listPartisipasi &lp, adrPartisipasi p);
/* I.S. terdefinisi list LK yang mungkin kosong dan elemen list p
   F.S. menempatkan elemen beralamat p pada awal list */

void insertAfterPartisipasi(listPartisipasi &lp, adrPartisipasi prec, adrPartisipasi p);
/* I.S. terdefinisi list LK yang mungkin kosong, elemen list p dan elemn list prec
   F.S. menempatkan elemen beralamat p sesudah elemen beralamat prec */

void insertLastPartisipasi(listPartisipasi &lp, adrPartisipasi p);
/* I.S. terdefinisi list LK yang mungkin kosong dan elemen list p
   F.S. menempatkan elemen beralamat p pada akhir list */

// penghapusan sebuah elemen
void deleteFirstPartisipasi(listPartisipasi &lp, adrPartisipasi &p);
/* I.S. terdefinisi list LK yang mungkin kosong dan elemen list p
   F.S. p adalah alamat dari alamat elemen pertama list
        yang akan dihapus dan elemen list selanjutnya akan menjadi
        elemenlist pertama atau tidak ada elemen list pertama*/

void deleteLastPartisipasi(listPartisipasi &lp, adrPartisipasi &p);
/* I.S. terdefinisi list LK yang mungkin kosong dan elemen list p
   F.S. p adalah alamat dari alamat elemen terakhir list
        yang akan dihapus dan elemen list sebelumnya akan menjadi
        elemenlist terakhir atau tidak ada elemen list terakhir */

void deleteAfterPartisipasi(listPartisipasi &lp, adrPartisipasi prec, adrPartisipasi &p);
/* I.S. terdefinisi list LK yang mungkin kosong, elemen list p dan elemn list prec
   F.S. p adalah alamat dari alamat elemen list setelah prec
        yang akan dihapus dan elemen list setelah p akan terhubung
        langsung dengan prec atau tidak ada elemen list setelahnya */

void showPartisipasi(listPartisipasi lp);
/* I.S. terdefinisi list LK yang mungkin kosong
   F.S. jika list tidak kosong menampilkan semua info yang ada pada list */

infoPartisipasi inputPartisipasi();
/* I.S. ~
        F.S. meminta data KRS dari user */

#endif // PARTISIPASI_H_INCLUDED
