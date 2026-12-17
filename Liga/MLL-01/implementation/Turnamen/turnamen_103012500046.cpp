#include "../../header/turnamen.h"

//lepas turnamen pertama dari list, alamatnya disimpen di p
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

//lepas turnamen terakhir dari list, alamatnya disimpen di p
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

//lepas turnamen setelah prec dari list, alamatnya disimpen di p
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

//nampilin semua turnamen yang ada di list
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

//ngecek tim q masih kepake di partisipasi turnamen mana pun atau nggak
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

//minta user ngisi data turnamen (id, nama, game, tanggal, lokasi)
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
