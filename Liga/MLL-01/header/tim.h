#ifndef TIM_H_INCLUDED
#define TIM_H_INCLUDED
#include <string>
#include <iostream>

//Mutya Hazna(103012500046)


using namespace std;

struct infoTim
{
    string idTim;
    string namaTim;
    string namaKapten;
    int jumlahAnggota;
    int poin;
    int jumlahMenang;
};

typedef  struct elmTim *adrTim;   // variabel alias untuk pointer

// kerangka dari elemen list
struct elmTim
{
    infoTim info;
    adrTim next;
};

// kerangka dari list
struct listTim
{
    adrTim first;
};

// pengecekan apakah list kosong
bool isEmpty(listTim ltm);
/* I.S. list LMK terdefinisi
   F.S. true jika list kosong dan false jika tidak kosong */

// pembuatan list kosong
void createlistTim(listTim &ltm);
/* I.S. ~
   F.S. terbentuk list kosong */

// manajemen memori
adrTim createElmTim(infoTim x);
/* I.S. info mata kuliah x terdefinisi
   F.S. mengembalikan alamat elemen berisi x dengan next NULL */

void deleteElmTim(adrTim &p);
/* I.S. pointer p terdefinisi
   F.S. memori yang digunakan p dikembalikan ke sistem */

// pencarian sebuah elemen list
adrTim findTim(listTim &ltm, string idTim);
/* I.S. list LMK dan kode mata kuliah terdefinisi
   F.S. mengembalikan alamat elemen mata kuliah yang cocok atau NULL jika tidak ditemukan
*/

// penambahan elemen *
void insertFirstTim(listTim &ltm, adrTim p);
/* I.S. terdefinisi list LMK yang mungkin kosong dan elemen list p
   F.S. menempatkan elemen beralamat p pada awal list */

void insertAfterTim(listTim &ltm, adrTim prec, adrTim p);
/* I.S. terdefinisi list LMK yang mungkin kosong, elemen list p dan elemn list prec
   F.S. menempatkan elemen beralamat p sesudah elemen beralamat prec */

void insertLastTim(listTim &ltm, adrTim p);
/* I.S. terdefinisi list LMK yang mungkin kosong dan elemen list p
   F.S. menempatkan elemen beralamat p pada akhir list */

// penghapusan sebuah elemen
void deleteFirstTim(listTim &ltm, adrTim &p);
/* I.S. terdefinisi list LMK yang mungkin kosong dan elemen list p
   F.S. p adalah alamat dari alamat elemen pertama list
        yang akan dihapus dan elemen list selanjutnya akan menjadi
        elemenlist pertama atau tidak ada elemen list pertama*/

void deleteLastTim(listTim &ltm, adrTim &p);

/* I.S. terdefinisi list LMK yang mungkin kosong dan elemen list p
   F.S. p adalah alamat dari alamat elemen terakhir list
        yang akan dihapus dan elemen list sebelumnya akan menjadi
        elemenlist terakhir atau tidak ada elemen list terakhir */

void deleteAfterTim(listTim &ltm, adrTim prec, adrTim &p);
/* I.S. terdefinisi list LMK yang mungkin kosong, elemen list p dan elemn list prec
   F.S. p adalah alamat dari alamat elemen list setelah prec
        yang akan dihapus dan elemen list setelah p akan terhubung
        langsung dengan prec atau tidak ada elemen list setelahnya */

void showTim(listTim &ltm);
/* I.S. terdefinisi list LMK yang mungkin kosong
   F.S. jika list tidak kosong menampilkan semua info yang ada pada list */

infoTim inputTim();
/* I.S. ~
   F.S. meminta data mahasisswa dari user */

void updateStatistikTim(adrTim t, int tambahPoin, int tambahMenang);//fungsi pembantu
/* I.S. pointer tim t terdefinisi (tidak NULL), tambahPoin dan tambahMenang terdefinisi
   F.S. info.poin dan info.jumlahMenang pada tim t bertambah sesuai nilai parameter */

#endif // TIM_H_INCLUDED
