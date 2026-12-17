#include "../../header/partisipasi.h"

//ngecek list partisipasi kosong atau nggak, true kalau first masih null
bool isEmptyPartisipasi(listPartisipasi lp)
{
    return (lp.first == nullptr);
}

//bikin list partisipasi kosong, first diisi null
void createlistPartisipasi(listPartisipasi &lp)
{
    lp.first = nullptr;
}

//bikin elemen relasi baru dari info x yang nunjuk ke tim q
adrPartisipasi createElmPartisipasi(infoPartisipasi x, adrTim q)
{
    adrPartisipasi p = new elmPartisipasi;
    p->info = x;
    p->child = q;
    p->next = nullptr;
    return p;
}

//hapus elemen relasi p dari memori, tim yang ditunjuk nggak ikut kehapus
void deleteElmPartisipasi(adrPartisipasi &p)
{
    if (p != nullptr)
    {
        delete p;   // tim (child) tidak ikut dihapus
        p = nullptr;
    }
}

//nyari relasi di list berdasarkan idTim dari tim yang ditunjuk, null kalau nggak ada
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

//masukin relasi p di awal list
void insertFirstPartisipasi(listPartisipasi &lp, adrPartisipasi p)
{
    if (p != nullptr)
    {
        p->next = lp.first;
        lp.first = p;
    }
}

//masukin relasi p tepat setelah relasi prec
void insertAfterPartisipasi(listPartisipasi &lp, adrPartisipasi prec, adrPartisipasi p)
{
    if (prec != nullptr && p != nullptr)
    {
        p->next = prec->next;
        prec->next = p;
    }
}

//masukin relasi p di akhir list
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
