#include "../../header/tim.h"

//Untuk mengecek apakah list tim kosong atau tidak.
bool isEmpty(listTim ltm)
{
    return (ltm.first == nullptr);
}

//Untuk membuat list tim baru.
void createlistTim(listTim &ltm)
{
    ltm.first = nullptr;
}

//Untuk membuat elemen atau node tim baru.
adrTim createElmTim(infoTim x)
{
    adrTim p = new elmTim;
    p->info = x;
    p->next = nullptr;
    return p;
}

//Untuk menghapus elemen tim dari memori.
void deleteElmTim(adrTim &p)
{
    if (p != nullptr)
    {
        delete p;
        p = nullptr;
    }
}

//Untuk mencari data tim berdasarkan ID tim.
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

//Untuk menambahkan data tim di posisi paling awal list.
void insertFirstTim(listTim &ltm, adrTim p)
{
    if (p != nullptr)
    {
        p->next = ltm.first;
        ltm.first = p;
    }
}

//Untuk menambahkan data tim setelah node tertentu.
void insertAfterTim(listTim &ltm, adrTim prec, adrTim p)
{
    if (prec != nullptr && p != nullptr)
    {
        p->next = prec->next;
        prec->next = p;
    }
}

//Untuk menambahkan data tim di posisi paling akhir list.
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
