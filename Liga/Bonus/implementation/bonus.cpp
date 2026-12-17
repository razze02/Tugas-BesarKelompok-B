#include "../../Bonus/header/bonus.h"

//ngitung jumlah tim peserta di satu turnamen
static int hitungPeserta(adrTurnamen t)
{
    int jumlah = 0;
    adrPartisipasi p = t->daftarPartisipasi.first;

    while (p != nullptr)
    {
        jumlah++;
        p = p->next;
    }
    return jumlah;
}

//telusuri BST in-order, tampilin pertandingan yang melibatkan idTim
static void riwayatTim(adrPertandingan p, listTim &ltm, string idTim, int &jumlah)
{
    if (p == nullptr)
    {
        return;
    }

    riwayatTim(p->left, ltm, idTim, jumlah);

    if (p->info.idTim1 == idTim || p->info.idTim2 == idTim)
    {
        string idLawan;
        int skorSendiri;
        int skorLawan;

        if (p->info.idTim1 == idTim)
        {
            idLawan = p->info.idTim2;
            skorSendiri = p->info.skorTim1;
            skorLawan = p->info.skorTim2;
        }
        else
        {
            idLawan = p->info.idTim1;
            skorSendiri = p->info.skorTim2;
            skorLawan = p->info.skorTim1;
        }

        string hasil;
        if (skorSendiri > skorLawan)
        {
            hasil = "Menang";
        }
        else if (skorSendiri < skorLawan)
        {
            hasil = "Kalah";
        }
        else
        {
            hasil = "Seri";
        }

        jumlah++;
        cout << "ID Pertandingan : " << p->info.idPertandingan << endl;
        cout << "ID Turnamen     : " << p->info.idTurnamen << endl;
        cout << "Babak           : " << p->info.babak << endl;

        adrTim lawan = findTim(ltm, idLawan);
        if (lawan != nullptr)
        {
            cout << "Lawan           : " << idLawan << " (" << lawan->info.namaTim << ")" << endl;
        }
        else
        {
            cout << "Lawan           : " << idLawan << endl;
        }

        cout << "Skor            : " << skorSendiri << " - " << skorLawan << endl;
        cout << "Hasil           : " << hasil << endl;
        cout << "-----------------------------" << endl;
    }

    riwayatTim(p->right, ltm, idTim, jumlah);
}

// BONUS 1
// Menampilkan tim dengan jumlah kemenangan terbanyak untuk seluruh turnamen
void bonus1(listTurnamen &lt, listTim &ltm, BST &T)
{
    if (isEmpty(ltm))
    {
        cout << "Belum ada data tim!" << endl;
        return;
    }

    // cari jumlah menang tertinggi
    int maks = 0;
    adrTim p = ltm.first;
    while (p != nullptr)
    {
        if (p->info.jumlahMenang > maks)
        {
            maks = p->info.jumlahMenang;
        }
        p = p->next;
    }

    if (maks == 0)
    {
        cout << "Belum ada tim yang pernah menang." << endl;
        return;
    }

    // tampilkan semua tim dengan jumlah menang tertinggi (termasuk jika seri)
    cout << "\n===== TIM DENGAN KEMENANGAN TERBANYAK =====" << endl;
    p = ltm.first;
    while (p != nullptr)
    {
        if (p->info.jumlahMenang == maks)
        {
            cout << "ID Tim        : " << p->info.idTim << endl;
            cout << "Nama Tim      : " << p->info.namaTim << endl;
            cout << "Jumlah Menang : " << p->info.jumlahMenang << endl;
            cout << "Poin          : " << p->info.poin << endl;
            cout << "-----------------------------" << endl;
        }
        p = p->next;
    }
}

// BONUS 2
// Menampilkan turnamen dengan jumlah tim peserta terbanyak
void bonus2(listTurnamen &lt, listTim &ltm, BST &T)
{
    if (isEmptyTurnamen(lt))
    {
        cout << "Belum ada data turnamen!" << endl;
        return;
    }

    // cari jumlah peserta terbanyak
    int maks = 0;
    adrTurnamen t = lt.first;
    while (t != nullptr)
    {
        int jumlah = hitungPeserta(t);
        if (jumlah > maks)
        {
            maks = jumlah;
        }
        t = t->next;
    }

    if (maks == 0)
    {
        cout << "Belum ada tim yang terdaftar di turnamen manapun." << endl;
        return;
    }

    // tampilkan semua turnamen dengan peserta terbanyak (termasuk jika seri)
    cout << "\n===== TURNAMEN DENGAN PESERTA TERBANYAK =====" << endl;
    t = lt.first;
    while (t != nullptr)
    {
        if (hitungPeserta(t) == maks)
        {
            cout << "ID Turnamen   : " << t->info.idTurnamen << endl;
            cout << "Nama          : " << t->info.nama << endl;
            cout << "Game          : " << t->info.game << endl;
            cout << "Jumlah Peserta: " << maks << " tim" << endl;
            cout << "Daftar Tim    :" << endl;

            adrPartisipasi p = t->daftarPartisipasi.first;
            while (p != nullptr)
            {
                cout << "  - " << p->child->info.idTim << " (" << p->child->info.namaTim << ")" << endl;
                p = p->next;
            }
            cout << "-----------------------------" << endl;
        }
        t = t->next;
    }
}

// BONUS 3
// Menampilkan riwayat pertandingan suatu tim
void bonus3(listTurnamen &lt, listTim &ltm, BST &T)
{
    if (isEmpty(ltm))
    {
        cout << "Belum ada data tim!" << endl;
        return;
    }

    string idTim;
    cout << "Masukkan ID Tim: ";
    cin >> idTim;

    adrTim tim = findTim(ltm, idTim);
    if (tim == nullptr)
    {
        cout << "Tim tidak ditemukan!" << endl;
        return;
    }

    if (isEmptyBST(T))
    {
        cout << "Belum ada pertandingan tercatat." << endl;
        return;
    }

    cout << "\n===== RIWAYAT PERTANDINGAN " << tim->info.namaTim << " =====" << endl;

    int jumlah = 0;
    riwayatTim(T.root, ltm, idTim, jumlah);

    if (jumlah == 0)
    {
        cout << "Tim ini belum pernah bertanding." << endl;
    }
    else
    {
        cout << "Total pertandingan: " << jumlah << endl;
    }
}