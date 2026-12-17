#include "../../header/tim.h"

//ngecek list tim kosong atau nggak, true kalau first masih null
bool isEmpty(listTim ltm)
{
    return (ltm.first == nullptr);
}

//Untuk membuat list tim baru.
void createlistTim(listTim &ltm)
{
    ltm.first = nullptr;
}

//bikin list tim kosong, first diisi null
adrTim createElmTim(infoTim x)
{
    adrTim p = new elmTim;
    p->info = x;
    p->next = nullptr;
    return p;
}

//hapus elemen tim p dari memori terus p di-null-in
void deleteElmTim(adrTim &p)
{
    if (p != nullptr)
    {
        delete p;
        p = nullptr;
    }
}

//nyari tim di list berdasarkan idTim, balikin alamatnya atau null kalau nggak ada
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

//masukin elemen p di awal list tim
void insertFirstTim(listTim &ltm, adrTim p)
{
    if (p != nullptr)
    {
        p->next = ltm.first;
        ltm.first = p;
    }
}

//masukin elemen p tepat setelah elemen prec
void insertAfterTim(listTim &ltm, adrTim prec, adrTim p)
{
    if (prec != nullptr && p != nullptr)
    {
        p->next = prec->next;
        prec->next = p;
    }
}

//masukin elemen p di akhir list tim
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
