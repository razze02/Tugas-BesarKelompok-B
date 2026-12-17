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

typedef  struct elmPartisipasi *adrPartisipasi;   

struct elmPartisipasi
{
   infoPartisipasi info;
   adrTim child;
   adrPartisipasi next;
};

struct listPartisipasi
{
   adrPartisipasi first;
};

bool isEmptyPartisipasi(listPartisipasi lp);
void createlistPartisipasi(listPartisipasi &lp);
adrPartisipasi createElmPartisipasi(infoPartisipasi x, adrTim q);
void deleteElmPartisipasi(adrPartisipasi &p);
adrPartisipasi findPartisipasi(listPartisipasi lp, string idTim);
void insertFirstPartisipasi(listPartisipasi &lp, adrPartisipasi p);
void insertAfterPartisipasi(listPartisipasi &lp, adrPartisipasi prec, adrPartisipasi p);
void insertLastPartisipasi(listPartisipasi &lp, adrPartisipasi p);
void deleteFirstPartisipasi(listPartisipasi &lp, adrPartisipasi &p);
void deleteLastPartisipasi(listPartisipasi &lp, adrPartisipasi &p);
void deleteAfterPartisipasi(listPartisipasi &lp, adrPartisipasi prec, adrPartisipasi &p);
void showPartisipasi(listPartisipasi lp);
infoPartisipasi inputPartisipasi();
#endif 
