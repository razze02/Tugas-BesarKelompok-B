#include "../../header/partisipasi.h"

bool isEmptyPartisipasi(listPartisipasi lp)
{
    return (lp.first == nullptr);
}

void createlistPartisipasi(listPartisipasi &lp)
{
    lp.first = nullptr;
}

adrPartisipasi createElmPartisipasi(infoPartisipasi x, adrTim q)
{
    adrPartisipasi p = new elmPartisipasi;
    p->info = x;
    p->child = q;
    p->next = nullptr;
    return p;
}

void deleteElmPartisipasi(adrPartisipasi &p)
{
    if (p != nullptr)
    {
        delete p;   // tim (child) tidak ikut dihapus
        p = nullptr;
    }
}

adrPartisipasi findPartisipasi(listPartisipasi lp, string idTim)
{
    adrPartisipasi p = lp.first;
    while (p != nullptr)
    {
        if (p->child != nullptr && p->child->info.idTim == idTim)
        {
            return p;
        }
        p = p->next;
    }
    return nullptr;
}

void insertFirstPartisipasi(listPartisipasi &lp, adrPartisipasi p)
{
    if (p != nullptr)
    {
        p->next = lp.first;
        lp.first = p;
    }
}

void insertAfterPartisipasi(listPartisipasi &lp, adrPartisipasi prec, adrPartisipasi p)
{
    if (prec != nullptr && p != nullptr)
    {
        p->next = prec->next;
        prec->next = p;
    }
}

void insertLastPartisipasi(listPartisipasi &lp, adrPartisipasi p)
{
    if (p != nullptr)
    {
        p->next = nullptr;
        if (isEmptyPartisipasi(lp))
        {
            lp.first = p;
        }
        else
        {
            adrPartisipasi q = lp.first;
            while (q->next != nullptr)
            {
                q = q->next;
            }
            q->next = p;
        }
    }
}
