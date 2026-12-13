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

void deleteFirstPartisipasi(listPartisipasi &lp, adrPartisipasi &p)
{
    p = nullptr;
    if (!isEmptyPartisipasi(lp))
    {
        p = lp.first;
        lp.first = p->next;
        p->next = nullptr;
    }
}

void deleteLastPartisipasi(listPartisipasi &lp, adrPartisipasi &p)
{
    p = nullptr;
    if (!isEmptyPartisipasi(lp))
    {
        if (lp.first->next == nullptr)
        {
            p = lp.first;
            lp.first = nullptr;
        }
        else
        {
            adrPartisipasi q = lp.first;
            while (q->next->next != nullptr)
            {
                q = q->next;
            }
            p = q->next;
            q->next = nullptr;
        }
    }
}

void deleteAfterPartisipasi(listPartisipasi &lp, adrPartisipasi prec, adrPartisipasi &p)
{
    p = nullptr;
    if (prec != nullptr && prec->next != nullptr)
    {
        p = prec->next;
        prec->next = p->next;
        p->next = nullptr;
    }
}

void showPartisipasi(listPartisipasi lp)
{
    if (isEmptyPartisipasi(lp))
    {
        cout << "Belum ada peserta." << endl;
        return;
    }

    adrPartisipasi p = lp.first;
    while (p != nullptr)
    {
        if (p->child != nullptr)
        {
            cout << "ID Tim              : " << p->child->info.idTim << endl;
            cout << "Nama Tim            : " << p->child->info.namaTim << endl;
        }
        cout << "Tanggal Pendaftaran : " << p->info.tanggalPendaftaran << endl;
        cout << "Grup                : " << p->info.grup << endl;
        cout << "Status Peserta      : " << p->info.statusPeserta << endl;
        cout << endl;
        p = p->next;
    }
}

infoPartisipasi inputPartisipasi()
{
    infoPartisipasi x;
    cout << "Tanggal Pendaftaran : ";
    cin >> x.tanggalPendaftaran;
    cout << "Grup                : ";
    cin >> x.grup;
    cout << "Status Peserta      : ";
    cin >> x.statusPeserta;
    return x;
}