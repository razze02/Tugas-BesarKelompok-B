#ifndef TIM_H_INCLUDED
#define TIM_H_INCLUDED
#include <string>
#include <iostream>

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

typedef  struct elmTim *adrTim;   

struct elmTim
{
    infoTim info;
    adrTim next;
};

struct listTim
{
    adrTim first;
};

bool isEmpty(listTim ltm);
void createlistTim(listTim &ltm);
adrTim createElmTim(infoTim x);
void deleteElmTim(adrTim &p);
adrTim findTim(listTim &ltm, string idTim);
void insertFirstTim(listTim &ltm, adrTim p);
void insertAfterTim(listTim &ltm, adrTim prec, adrTim p);
void insertLastTim(listTim &ltm, adrTim p);
void deleteFirstTim(listTim &ltm, adrTim &p);
void deleteLastTim(listTim &ltm, adrTim &p);
void deleteAfterTim(listTim &ltm, adrTim prec, adrTim &p);
void showTim(listTim &ltm);
infoTim inputTim();
void updateStatistikTim(adrTim t, int tambahPoin, int tambahMenang);
#endif 
