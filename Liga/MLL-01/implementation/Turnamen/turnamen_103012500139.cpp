#include "../../header/turnamen.h"

//ngecek list turnamen kosong atau nggak, first dan last sama-sama null
bool isEmptyTurnamen(listTurnamen lt)
{
    return (lt.first == nullptr && lt.last == nullptr);
}

//bikin list turnamen kosong, first dan last diisi null
void createListTurnamen(listTurnamen &lt)
{
    lt.first = nullptr;
    lt.last = nullptr;
}

//bikin elemen turnamen baru dari info x, prev/next null dan daftar partisipasinya kosong
adrTurnamen alokasiTurnamen(infoTurnamen x)
{
    adrTurnamen p = new elmTurnamen;
    p->info = x;
    p->next = nullptr;
    p->prev = nullptr;
    createlistPartisipasi(p->daftarPartisipasi);
    return p;
}

//hapus turnamen sekalian semua relasi partisipasinya, tim-nya tetap aman
void dealokasiTurnamen(adrTurnamen &p)
{
    if (p != nullptr)
    {
        adrPartisipasi q;
        while (!isEmptyPartisipasi(p->daftarPartisipasi))
        {
            deleteFirstPartisipasi(p->daftarPartisipasi, q);
            deleteElmPartisipasi(q);
        }
        delete p;
        p = nullptr;
    }
}

//nyari turnamen di list berdasarkan idTurnamen, null kalau nggak ada
adrTurnamen findTurnamen(listTurnamen lt, string idTurnamen)
{
    adrTurnamen p = lt.first;
    while (p != nullptr)
    {
        if (p->info.idTurnamen == idTurnamen)
        {
            return p;
        }
        p = p->next;
    }
    return nullptr;
}

//masukin turnamen p di awal list
void insertFirstTurnamen(listTurnamen &lt, adrTurnamen p)
{
    if (p == nullptr)
    {
        return;
    }
    p->prev = nullptr;
    if (isEmptyTurnamen(lt))
    {
        p->next = nullptr;
        lt.first = p;
        lt.last = p;
    }
    else
    {
        p->next = lt.first;
        lt.first->prev = p;
        lt.first = p;
    }
}

//masukin turnamen p tepat setelah turnamen prec (next dan prev disambung)
void insertLastTurnamen(listTurnamen &lt, adrTurnamen p)
{
    if (p == nullptr)
    {
        return;
    }
    p->next = nullptr;
    if (isEmptyTurnamen(lt))
    {
        p->prev = nullptr;
        lt.first = p;
        lt.last = p;
    }
    else
    {
        p->prev = lt.last;
        lt.last->next = p;
        lt.last = p;
    }
}

//masukin turnamen p di akhir list
void insertAfterTurnamen(listTurnamen &lt, adrTurnamen prec, adrTurnamen p)
{
    if (prec == nullptr || p == nullptr)
    {
        return;
    }
    if (prec == lt.last)
    {
        insertLastTurnamen(lt, p);
    }
    else
    {
        p->next = prec->next;
        p->prev = prec;
        prec->next->prev = p;
        prec->next = p;
    }
}
