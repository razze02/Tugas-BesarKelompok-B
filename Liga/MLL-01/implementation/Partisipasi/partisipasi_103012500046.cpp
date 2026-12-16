#include "../../header/partisipasi.h"

//Mengecek apakah list partisipasi kosong atau tidak dengan melihat pointer first.
bool isEmptyPartisipasi(listPartisipasi lp)
{
    return (lp.first == nullptr);
}

//Membuat list partisipasi dalam kondisi kosong
void createlistPartisipasi(listPartisipasi &lp)
{
    lp.first = nullptr;
}

//Membuat node partisipasi baru.
adrPartisipasi createElmPartisipasi(infoPartisipasi x, adrTim q)
{
    adrPartisipasi p = new elmPartisipasi;
    p->info = x;
    p->child = q;
    p->next = nullptr;
    return p;
}

//Menghapus node partisipasi dari memori.
void deleteElmPartisipasi(adrPartisipasi &p)
{
    if (p != nullptr)
    {
        delete p;   // tim (child) tidak ikut dihapus
        p = nullptr;
    }
}

//Mencari data partisipasi berdasarkan ID tim.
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

//Menambahkan node partisipasi di awal list.
void insertFirstPartisipasi(listPartisipasi &lp, adrPartisipasi p)
{
    if (p != nullptr)
    {
        p->next = lp.first;
        lp.first = p;
    }
}

//Menambahkan node partisipasi setelah node tertentu.
void insertAfterPartisipasi(listPartisipasi &lp, adrPartisipasi prec, adrPartisipasi p)
{
    if (prec != nullptr && p != nullptr)
    {
        p->next = prec->next;
        prec->next = p;
    }
}

//Menambahkan node partisipasi di akhir list.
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
