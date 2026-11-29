#include "../../header/turnamen.h"
#include "../../header/partisipasi.h"

bool isEmptyTurnamen(listTurnamen l)
{
    return (l.first == NULL && l.last == NULL);
}

void createListTurnamen(listTurnamen &l)
{
    l.first = NULL;
    l.last = NULL;
}

adrTurnamen alokasiTurnamen(infoTurnamen x)
{
    adrTurnamen p = new elmTurnamen;
    p->info = x;
    p->next = NULL;
    p->prev = NULL;
    createlistPartisipasi(p->daftarPartisipasi);
    return p;
}

void dealokasiTurnamen(adrTurnamen &p)
{
    if (p != NULL)
    {
        // Menghapus seluruh elemen relasi partisipasi pada turnamen ini
        adrPartisipasi q;
        while (!isEmptyPartisipasi(p->daftarPartisipasi))
        {
            deleteFirstPartisipasi(p->daftarPartisipasi, q);
            deleteElmPartisipasi(q);
        }

        delete p;
        p = NULL;
    }
}

adrTurnamen findTurnamen(listTurnamen l, string idTurnamen)
{
    adrTurnamen p = l.first;
    while (p != NULL)
    {
        if (p->info.idTurnamen == idTurnamen)
        {
            return p;
        }
        p = p->next;
    }
    return NULL;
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
    if (prec != NULL)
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
