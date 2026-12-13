#ifndef TURNAMEN_H_INCLUDED
#define TURNAMEN_H_INCLUDED
#include "partisipasi.h"
#include <string>
#include <iostream>

using namespace std;

struct infoTurnamen
{
   string idTurnamen;
   string nama;
   string game;
   string tanggal;
   string lokasi;
};

typedef struct elmTurnamen *adrTurnamen;

struct elmTurnamen
{
   infoTurnamen info;
   adrTurnamen next;
   adrTurnamen prev;
   listPartisipasi daftarPartisipasi;
};

struct listTurnamen
{
   adrTurnamen first;
   adrTurnamen last;
};

bool isEmptyTurnamen(listTurnamen lt);
void createListTurnamen(listTurnamen &lt);

adrTurnamen alokasiTurnamen(infoTurnamen x);
void dealokasiTurnamen(adrTurnamen &p);

adrTurnamen findTurnamen(listTurnamen lt, string idTurnamen);

void insertFirstTurnamen(listTurnamen &lt, adrTurnamen p);
void insertAfterTurnamen(listTurnamen &lt, adrTurnamen prec, adrTurnamen p);
void insertLastTurnamen(listTurnamen &lt, adrTurnamen p);

void deleteFirstTurnamen(listTurnamen &lt, adrTurnamen &p);
void deleteLastTurnamen(listTurnamen &lt, adrTurnamen &p);
void deleteAfterTurnamen(listTurnamen &lt, adrTurnamen prec, adrTurnamen &p);

void showAllturnamen(listTurnamen lt);

bool isTimReferenced(listTurnamen lt, adrTim q);
/* F.S. true jika tim q masih terdaftar pada salah satu turnamen */

infoTurnamen inputDataTurnamen();

#endif // TURNAMEN_H_INCLUDED