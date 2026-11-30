#include "../../header/turnamen.h"

void insertLastTurnamen(listTurnamen &l, adrTurnamen p)
{
    if (isEmptyTurnamen(l))
    {
        l.first = p;
        l.last = p;
    }
    else
    {
        p->prev = l.last;
        l.last->next = p;
        l.last = p;
    }
}

void deleteFirstTurnamen(listTurnamen &l, adrTurnamen &p)
{
    if (isEmptyTurnamen(l))
    {
        p = nullptr;
    }
    else if (l.first == l.last)
    {
        p = l.first;
        l.first = nullptr;
        l.last = nullptr;
    }
    else
    {
        p = l.first;
        l.first = l.first->next;
        l.first->prev = nullptr;
        p->next = nullptr;
    }
}

void deleteLastTurnamen(listTurnamen &l, adrTurnamen &p)
{
    if (isEmptyTurnamen(l))
    {
        p = nullptr;
    }
    else if (l.first == l.last)
    {
        p = l.last;
        l.first = nullptr;
        l.last = nullptr;
    }
    else
    {
        p = l.last;
        l.last = l.last->prev;
        l.last->next = nullptr;
        p->prev = nullptr;
    }
}

void deleteAfterTurnamen(listTurnamen &l, adrTurnamen prec, adrTurnamen &p)
{
    if (prec == nullptr || prec == l.last)
    {
        p = nullptr;
    }
    else if (prec->next == l.last)
    {
        deleteLastTurnamen(l, p);
    }
    else
    {
        p = prec->next;
        prec->next = p->next;
        p->next->prev = prec;
        p->next = nullptr;
        p->prev = nullptr;
    }
}

void showAllturnamen(listTurnamen l)
{
    if (isEmptyTurnamen(l))
    {
        cout << "List turnamen kosong." << endl;
    }
    else
    {
        adrTurnamen p = l.first;
        int i = 1;
        while (p != nullptr)
        {
            cout << "=== Turnamen #" << i << " ===" << endl;
            cout << "ID Turnamen : " << p->info.idTurnamen << endl;
            cout << "Nama        : " << p->info.nama << endl;
            cout << "Game        : " << p->info.game << endl;
            cout << "Tanggal     : " << p->info.tanggal << endl;
            cout << "Lokasi      : " << p->info.lokasi << endl;
            cout << endl;
            p = p->next;
            i++;
        }
    }
}

infoTurnamen inputDataTurnamen()
{
    infoTurnamen x;
    cout << "ID Turnamen   : ";
    cin >> x.idTurnamen;
    cout << "Nama Turnamen : ";
    cin >> x.nama;
    cout << "Game          : ";
    cin >> x.game;
    cout << "Tanggal       : ";
    cin >> x.tanggal;
    cout << "Lokasi        : ";
    cin >> x.lokasi;
    return x;
}
