#include "../../header/turnamen.h"

void insertLastTurnamen(listTurnamen &lt, adrTurnamen p)
{
    if (isEmptyTurnamen(lt))
    {
        lt.first = p;
        lt.last = p;
    }
    else
    {
        p->prev = lt.last;
        lt.last->next = p;
        lt.last = p;
    }
}

void deleteFirstTurnamen(listTurnamen &lt, adrTurnamen &p)
{
    if (isEmptyTurnamen(lt))
    {
        p = nullptr;
    }
    else if (lt.first == lt.last)
    {
        p = lt.first;
        lt.first = NULL;
        lt.last = NULL;
    }
    else
    {
        p = lt.first;
        lt.first = lt.first->next;
        lt.first->prev = NULL;
        p->next = NULL;
    }
}

void deleteLastTurnamen(listTurnamen &lt, adrTurnamen &p)
{
    if (isEmptyTurnamen(lt))
    {
        p = nullptr;
    }
    else if (lt.first == lt.last)
    {
        p = lt.last;
        lt.first = NULL;
        lt.last = NULL;
    }
    else
    {
        p = lt.last;
        lt.last = lt.last->prev;
        lt.last->next = NULL;
        p->prev = NULL;
    }
}

void deleteAfterTurnamen(listTurnamen &lt, adrTurnamen prec, adrTurnamen &p)
{
    if (prec == NULL || prec == lt.last)
    {
        p = nullptr;
    }
    else if (prec->next == lt.last)
    {
        deleteLastTurnamen(lt, p);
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
