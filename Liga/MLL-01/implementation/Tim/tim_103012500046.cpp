#include "../../header/tim.h"

bool isEmpty(listTim ltm)
{
    return (ltm.first == nullptr);
}

void createlistTim(listTim &ltm)
{
    ltm.first = nullptr;
}

adrTim createElmTim(infoTim x)
{
    adrTim p = new elmTim;
    p->info = x;
    p->next = nullptr;
    return p;
}

void deleteElmTim(adrTim &p)
{
    if (p != nullptr)
    {
        delete p;
        p = nullptr;
    }
}

adrTim findTim(listTim &ltm, string idTim)
{
    adrTim p = ltm.first;
    while (p != nullptr)
    {
        if (p->info.idTim == idTim)
        {
            return p;
        }
        p = p->next;
    }
    return nullptr;
}

void insertFirstTim(listTim &ltm, adrTim p)
{
    if (p != nullptr)
    {
        p->next = ltm.first;
        ltm.first = p;
    }
}

void insertAfterTim(listTim &ltm, adrTim prec, adrTim p)
{
    if (prec != nullptr && p != nullptr)
    {
        p->next = prec->next;
        prec->next = p;
    }
}

void insertLastTim(listTim &ltm, adrTim p)
{
    if (p != nullptr)
    {
        p->next = nullptr;
        if (isEmpty(ltm))
        {
            ltm.first = p;
        }
        else
        {
            adrTim q = ltm.first;
            while (q->next != nullptr)
            {
                q = q->next;
            }
            q->next = p;
        }
    }
}
