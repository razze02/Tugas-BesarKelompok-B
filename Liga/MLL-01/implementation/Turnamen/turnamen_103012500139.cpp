#include "../../header/turnamen.h"
#include "../../header/partisipasi.h"

bool isEmptyTurnamen(listTurnamen lt)
{
    return (lt.first == NULL && lt.last == NULL);
}

void createListTurnamen(listTurnamen &lt)
{
    lt.first = NULL;
    lt.last = NULL;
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

adrTurnamen findTurnamen(listTurnamen lt, string idTurnamen)
{
    adrTurnamen p = lt.first;
    while (p != NULL)
    {
        if (p->info.idTurnamen == idTurnamen)
        {
            return p;
        }
        p = p->next;
    }
    return nullptr;
}

void insertFirstTurnamen(listTurnamen &lt, adrTurnamen p)
{
    if (isEmptyTurnamen(lt))
    {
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

void insertAfterTurnamen(listTurnamen &lt, adrTurnamen prec, adrTurnamen p)
{
    if (prec != nullptr)
    {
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
}
