#include "header/khusus.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <vector>
#include <algorithm>

using namespace std;

pertandingan dataSementara;
bool adaDataSementara = false;

// Membuat ID pertandingan unik dan acak
string buatIDPertandingan(BST T)
{
    string id;

    srand(time(0));

    do
    {
        id = "P" + to_string(rand() % 90000 + 10000);
    }
    while (findPertandingan(T, id) != nullptr);

    return id;
}

void khusus2(listTurnamen &lt, listTim &ltm, BST &T)
/* I.S. -
   F.S. Menyimpan nilai mahasiswake BST berdasarkan nomor resi (unik dan acak).
*/
{
    if (isEmptyTurnamen(lt))
    {
        cout << "Belum ada data turnamen!" << endl;
        return;
    }

    cout << "\n===== DAFTAR TURNAMEN =====" << endl;
    showAllTurnamen(lt);

    string idTurnamen;

    cout << "\nMasukkan ID Turnamen: ";
    cin >> idTurnamen;

    adrTurnamen pTurnamen = findTurnamen(lt, idTurnamen);

    if (pTurnamen == nullptr)
    {
        cout << "Turnamen tidak ditemukan!" << endl;
        return;
    }

    cout << "\n===== TIM PESERTA =====" << endl;
    showPartisipasi(pTurnamen->daftarPartisipasi);

    string idTim1, idTim2;

    cout << "\nMasukkan ID Tim 1: ";
    cin >> idTim1;

    cout << "Masukkan ID Tim 2: ";
    cin >> idTim2;

    if (idTim1 == idTim2)
    {
        cout << "Tim tidak boleh sama!" << endl;
        return;
    }

    adrPartisipasi partisipasi1 =
        findPartisipasi(pTurnamen->daftarPartisipasi, idTim1);

    adrPartisipasi partisipasi2 =
        findPartisipasi(pTurnamen->daftarPartisipasi, idTim2);

    if (partisipasi1 == nullptr || partisipasi2 == nullptr)
    {
        cout << "Kedua tim harus terdaftar pada turnamen!" << endl;
        return;
    }

    adrTim tim1 = partisipasi1->child;
    adrTim tim2 = partisipasi2->child;

    pertandingan x;

    x.idTurnamen = idTurnamen;
    x.idTim1 = idTim1;
    x.idTim2 = idTim2;

    cout << "Masukkan Babak: ";
    cin >> x.babak;

    cout << "Skor Tim 1: ";
    cin >> x.skorTim1;

    cout << "Skor Tim 2: ";
    cin >> x.skorTim2;

    if (x.skorTim1 < 0 || x.skorTim2 < 0)
    {
        cout << "Skor tidak boleh negatif!" << endl;
        return;
    }

    tentukanPemenang(x);

    if (x.skorTim1 > x.skorTim2)
    {
        tim1->info.poin += 3;
        tim1->info.jumlahMenang++;

        tim2->info.poin -= 1;
    }
    else if (x.skorTim1 < x.skorTim2)
    {
        tim2->info.poin += 3;
        tim2->info.jumlahMenang++;

        tim1->info.poin -= 1;
    }
    else
    {
        tim1->info.poin += 1;
        tim2->info.poin += 1;
    }

    cout << "\n===== HASIL PERTANDINGAN =====" << endl;
    cout << "Turnamen : " << idTurnamen << endl;
    cout << "Babak    : " << x.babak << endl;
    cout << tim1->info.namaTim << " : " << x.skorTim1 << endl;
    cout << tim2->info.namaTim << " : " << x.skorTim2 << endl;
    cout << "Pemenang : " << x.pemenang << endl;

    dataSementara = x;
    adaDataSementara = true;

    khusus2(lt, ltm, T);
}

void khusus3(listTurnamen &lt, listTim &ltm, BST &T)
/* I.S. -
   F.S. Menampilkan Kartu Hasil Studi (KHS) mahasiswa berdasarkan semester tertentu dengan menampilkan
        daftar mata kuliah beserta nilai yang diperoleh
*/
{
    // tambahkan code disini

// KHUSUS 2
// Menyimpan hasil pertandingan ke BST
void khusus2(listTurnamen &lt, listTim &ltm, BST &T)
{
    if (!adaDataSementara)
    {
        cout << "Tidak ada data pertandingan untuk disimpan!" << endl;
        return;
    }

    dataSementara.idPertandingan = buatIDPertandingan(T);

    adrPertandingan p = alokasiPertandingan(dataSementara);

    insertPertandingan(T, p);

    cout << "\nPertandingan berhasil disimpan ke BST!" << endl;
    cout << "ID Pertandingan: "
         << dataSementara.idPertandingan << endl;

    adaDataSementara = false;
}


// KHUSUS 3
// Menampilkan klasemen berdasarkan jumlah kemenangan
void khusus3(listTurnamen &lt, listTim &ltm, BST &T)
{
    if (isEmptyTurnamen(lt))
    {
        cout << "Belum ada turnamen!" << endl;
        return;
    }

    string idTurnamen;

    cout << "\n===== DAFTAR TURNAMEN =====" << endl;
    showAllTurnamen(lt);

    cout << "\nMasukkan ID Turnamen: ";
    cin >> idTurnamen;

    adrTurnamen pTurnamen = findTurnamen(lt, idTurnamen);

    if (pTurnamen == nullptr)
    {
        cout << "Turnamen tidak ditemukan!" << endl;
        return;
    }

    vector<adrTim> daftarTim;

    adrPartisipasi p = pTurnamen->daftarPartisipasi.first;

    while (p != nullptr)
    {
        daftarTim.push_back(p->child);
        p = p->next;
    }

    if (daftarTim.empty())
    {
        cout << "Belum ada tim peserta!" << endl;
        return;
    }

    sort(daftarTim.begin(), daftarTim.end(),
         [](adrTim a, adrTim b)
         {
             if (a->info.jumlahMenang != b->info.jumlahMenang)
             {
                 return a->info.jumlahMenang > b->info.jumlahMenang;
             }

             return a->info.poin > b->info.poin;
         });

    cout << "\n========== KLASEMEN TURNAMEN ==========" << endl;
    cout << "Nama Turnamen: " << pTurnamen->info.nama << endl;
    cout << "---------------------------------------" << endl;

    cout << "No  Nama Tim             Menang   Poin" << endl;
    cout << "---------------------------------------" << endl;

    for (int i = 0; i < daftarTim.size(); i++)
    {
        cout << i + 1 << ".  "
             << daftarTim[i]->info.namaTim << "       "
             << daftarTim[i]->info.jumlahMenang << "       "
             << daftarTim[i]->info.poin << endl;
    }

    cout << "---------------------------------------" << endl;
}


// KHUSUS 4
// Menampilkan tim yang menjadi juara setiap turnamen
void khusus4(listTurnamen &lt, listTim &ltm, BST &T)
{
    if (isEmptyTurnamen(lt))
    {
        cout << "Belum ada turnamen!" << endl;
        return;
    }

    adrTurnamen pTurnamen = lt.first;

    cout << "\n========== JUARA SETIAP TURNAMEN ==========" << endl;

    while (pTurnamen != nullptr)
    {
        cout << "\nTurnamen: " << pTurnamen->info.nama << endl;

        adrPartisipasi p = pTurnamen->daftarPartisipasi.first;

        if (p == nullptr)
        {
            cout << "Belum ada tim peserta." << endl;
        }
        else
        {
            int menangTertinggi = -1;
            int poinTertinggi = -999999;

            adrPartisipasi q = p;

            while (q != nullptr)
            {
                if (q->child->info.jumlahMenang > menangTertinggi ||
                    (q->child->info.jumlahMenang == menangTertinggi &&
                     q->child->info.poin > poinTertinggi))
                {
                    menangTertinggi = q->child->info.jumlahMenang;
                    poinTertinggi = q->child->info.poin;
                }

                q = q->next;
            }

            q = p;

            while (q != nullptr)
            {
                if (q->child->info.jumlahMenang == menangTertinggi &&
                    q->child->info.poin == poinTertinggi)
                {
                    cout << "Juara: " << q->child->info.namaTim << endl;
                    cout << "Jumlah Menang: "
                         << q->child->info.jumlahMenang << endl;
                    cout << "Poin: " << q->child->info.poin << endl;
                }

                q = q->next;
            }
        }

        pTurnamen = pTurnamen->next;
    }
}
