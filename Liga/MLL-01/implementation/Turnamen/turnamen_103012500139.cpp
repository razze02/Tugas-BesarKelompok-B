#include "../../header/turnamen.h"

bool isEmptyTurnamen(listTurnamen lt)
{
    return (lt.first == nullptr && lt.last == nullptr);
}

void createListTurnamen(listTurnamen &lt)
{
    lt.first = nullptr;
    lt.last = nullptr;
}

adrTurnamen alokasiTurnamen(infoTurnamen x)
{
    adrTurnamen p = new elmTurnamen;
    p->info = x;
    p->next = nullptr;
    p->prev = nullptr;
    createlistPartisipasi(p->daftarPartisipasi);
    return p;
}

void dealokasiTurnamen(adrTurnamen &p)
{
    if (p != nullptr)
    {
        adrPartisipasi q;
        while (!isEmptyPartisipasi(p->daftarPartisipasi))
        {
            deleteFirstPartisipasi(p->daftarPartisipasi, q);
            deleteElmPartisipasi(q);
        }
        delete p;
        p = nullptr;
    }
}

adrTurnamen findTurnamen(listTurnamen lt, string idTurnamen)
{
    adrTurnamen p = lt.first;
    while (p != nullptr)
    {
        if (p->info.idTurnamen == idTurnamen)
        {
            return p;
        }
        p = p->next;
    }
    return nullptr;
}

void insertFirstTurnamen(listTurnamen &lt, adrTurnamen p)
{
    if (p == nullptr)
    {
        return;
    }
    p->prev = nullptr;
    if (isEmptyTurnamen(lt))
    {
        p->next = nullptr;
        lt.first = p;
        lt.last = p;
    }
    else
    {
        p->next = lt.first;
        lt.first->prev = p;
        lt.first = p;
    }
}

void insertLastTurnamen(listTurnamen &lt, adrTurnamen p)
{
    if (p == nullptr)
    {
        return;
    }
    p->next = nullptr;
    if (isEmptyTurnamen(lt))
    {
        p->prev = nullptr;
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

void insertAfterTurnamen(listTurnamen &lt, adrTurnamen prec, adrTurnamen p)
{
    if (prec == nullptr || p == nullptr)
    {
        return;
    }
    if (prec == lt.last)
    {
        insertLastTurnamen(lt, p);
    }
    else
    {
        p->next = prec->next;
        p->prev = prec;
        prec->next->prev = p;
        prec->next = p;
    }
}

void deleteFirstTurnamen(listTurnamen &lt, adrTurnamen &p)
{
    p = nullptr;
    if (isEmptyTurnamen(lt))
    {
        return;
    }
    p = lt.first;
    if (lt.first == lt.last)
    {
        lt.first = nullptr;
        lt.last = nullptr;
    }
    else
    {
        lt.first = p->next;
        lt.first->prev = nullptr;
        p->next = nullptr;
    }
}

void deleteLastTurnamen(listTurnamen &lt, adrTurnamen &p)
{
    p = nullptr;
    if (isEmptyTurnamen(lt))
    {
        return;
    }
    p = lt.last;
    if (lt.first == lt.last)
    {
        lt.first = nullptr;
        lt.last = nullptr;
    }
    else
    {
        lt.last = p->prev;
        lt.last->next = nullptr;
        p->prev = nullptr;
    }
}

void deleteAfterTurnamen(listTurnamen &lt, adrTurnamen prec, adrTurnamen &p)
{
    p = nullptr;
    if (prec == nullptr || prec == lt.last)
    {
        return;
    }
    if (prec->next == lt.last)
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

void showAllturnamen(listTurnamen lt)
{
    if (isEmptyTurnamen(lt))
    {
        cout << "List turnamen kosong." << endl;
        return;
    }

    adrTurnamen p = lt.first;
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

bool isTimReferenced(listTurnamen lt, adrTim q)
{
    adrTurnamen t = lt.first;
    while (t != nullptr)
    {
        adrPartisipasi p = t->daftarPartisipasi.first;
        while (p != nullptr)
        {
            if (p->child == q)
            {
                return true;
            }
            p = p->next;
        }
        t = t->next;
    }
    return false;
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