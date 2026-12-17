#include "../../header/tim.h"

//lepas elemen pertama dari list, alamatnya disimpen di p
void deleteFirstTim(listTim &ltm, adrTim &p)
{
    p = nullptr;
    if (!isEmpty(ltm))
    {
        p = ltm.first;
        ltm.first = p->next;
        p->next = nullptr;
    }
}

//lepas elemen terakhir dari list, alamatnya disimpen di p
void deleteLastTim(listTim &ltm, adrTim &p)
{
    p = nullptr;
    if (!isEmpty(ltm))
    {
        if (ltm.first->next == nullptr)
        {
            p = ltm.first;
            ltm.first = nullptr;
        }
        else
        {
            adrTim q = ltm.first;
            while (q->next->next != nullptr)
            {
                q = q->next;
            }
            p = q->next;
            q->next = nullptr;
        }
    }
}

//lepas elemen setelah prec dari list, alamatnya disimpen di p
void deleteAfterTim(listTim &ltm, adrTim prec, adrTim &p)
{
    p = nullptr;
    if (prec != nullptr && prec->next != nullptr)
    {
        p = prec->next;
        prec->next = p->next;
        p->next = nullptr;
    }
}

//nampilin semua data tim yang ada di list
void showTim(listTim &ltm)
{
    if (isEmpty(ltm))
    {
        cout << "List tim kosong." << endl;
        return;
    }

    adrTim p = ltm.first;
    while (p != nullptr)
    {
        cout << "ID Tim          : " << p->info.idTim << endl;
        cout << "Nama Tim        : " << p->info.namaTim << endl;
        cout << "Nama Kapten     : " << p->info.namaKapten << endl;
        cout << "Jumlah Anggota  : " << p->info.jumlahAnggota << endl;
        cout << "Poin            : " << p->info.poin << endl;
        cout << "Jumlah Menang   : " << p->info.jumlahMenang << endl;
        cout << endl;
        p = p->next;
    }
}

//minta user ngisi data tim, poin dan jumlah menang otomatis 0
infoTim inputTim()
{
    infoTim x;
    cout << "ID Tim         : ";
    cin >> x.idTim;
    cout << "Nama Tim       : ";
    cin >> x.namaTim;
    cout << "Nama Kapten    : ";
    cin >> x.namaKapten;
    cout << "Jumlah Anggota : ";
    cin >> x.jumlahAnggota;
    x.poin = 0;
    x.jumlahMenang = 0;
    return x;
}

//nambahin poin dan jumlah menang ke tim t sesuai parameter
void updateStatistikTim(adrTim t, int tambahPoin, int tambahMenang)
{
    if (t != nullptr)
    {
        t->info.poin += tambahPoin;
        t->info.jumlahMenang += tambahMenang;
    }
}
