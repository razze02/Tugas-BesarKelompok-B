#include "../../header/turnamen.h"
#include "../../header/partisipasi.h"

bool isEmptyTurnamen(listTurnamen l)
{
    return (l.first == nullptr && l.last == nullptr);
}

void createListTurnamen(listTurnamen &l)
{
    l.first = nullptr;
    l.last = nullptr;
}

adrTurnamen alokasiTurnamen(infoTurnamen x)
{
    adrTurnamen p = new elmTurnamen;
    p->info = x;
    p->next = nullptr;
    p->prev = nullptr;
    createlistPartisipasi(p->daftarPartisipasi);
    return p;
}

void dealokasiTurnamen(adrTurnamen &p)
{
    if (p != nullptr)
    {
        // Menghapus seluruh elemen relasi partisipasi pada turnamen ini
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

adrTurnamen findTurnamen(listTurnamen l, string idTurnamen)
{
    adrTurnamen p = l.first;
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

void insertFirstTurnamen(listTurnamen &l, adrTurnamen p)
{
    if (isEmptyTurnamen(l))
    {
        l.first = p;
        l.last = p;
    }
    else
    {
        p->next = l.first;
        l.first->prev = p;
        l.first = p;
    }
}

void insertAfterTurnamen(listTurnamen &l, adrTurnamen prec, adrTurnamen p)
{
    if (prec != nullptr)
    {
        if (prec == l.last)
        {
            insertLastTurnamen(l, p);
        }
        else
        {
            p->next = prec->next;
            p->prev = prec;
            prec->next->prev = p;
            prec->next = p;
        }
    }
}
