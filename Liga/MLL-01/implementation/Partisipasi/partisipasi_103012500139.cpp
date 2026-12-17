#include "../../header/partisipasi.h"

//lepas relasi pertama dari list, alamatnya disimpen di p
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

//lepas relasi terakhir dari list, alamatnya disimpen di p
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

//lepas relasi setelah prec dari list, alamatnya disimpen di p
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

//nampilin semua relasi di list (data tim + info pendaftarannya)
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

//minta user ngisi tanggal pendaftaran, grup, dan status peserta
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
