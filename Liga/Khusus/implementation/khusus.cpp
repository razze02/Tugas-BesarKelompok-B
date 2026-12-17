#include "../../Khusus/header/khusus.h"

pertandingan dataSementaraKhusus;
bool adaDataSementaraKhusus = false;

// ID unik dan acak (LCG sederhana), format P + 5 digit
string buatIDPertandinganKhusus(BST T)
{
    static unsigned int seed = 12345;
    string id;

    do
    {
        seed = (seed * 1103515245u + 12345u) % 2147483648u;
        unsigned int angka = (seed % 90000) + 10000;

        id = "P";
        unsigned int pembagi = 10000;
        while (pembagi > 0)
        {
            id += char('0' + (angka / pembagi) % 10);
            pembagi = pembagi / 10;
        }
    }
    while (findPertandingan(T, id) != nullptr);

    return id;
}

//nyatet hasil pertandingan dua tim di satu turnamen terus update poin sama menang timnya
void khusus1(listTurnamen &lt, listTim &ltm, BST &T)
{
    if (isEmptyTurnamen(lt))
    {
        cout << "Belum ada data turnamen!" << endl;
        return;
    }
    if (adaDataSementaraKhusus)
    {
        cout << "Ada pertandingan sebelumnya yang belum disimpan, disimpan dulu ke BST..." << endl;
        khusus2(lt, ltm, T);
    }

    cout << "\n===== DAFTAR TURNAMEN =====" << endl;
    showAllturnamen(lt);

    string idTurnamen;
    cout << "Masukkan ID Turnamen: ";
    cin >> idTurnamen;

    adrTurnamen pTurnamen = findTurnamen(lt, idTurnamen);
    if (pTurnamen == nullptr)
    {
        cout << "Turnamen tidak ditemukan!" << endl;
        return;
    }

    if (isEmptyPartisipasi(pTurnamen->daftarPartisipasi))
    {
        cout << "Belum ada tim peserta pada turnamen ini!" << endl;
        return;
    }

    cout << "\n===== TIM PESERTA =====" << endl;
    showPartisipasi(pTurnamen->daftarPartisipasi);

    string idTim1, idTim2;
    cout << "Masukkan ID Tim 1: ";
    cin >> idTim1;
    cout << "Masukkan ID Tim 2: ";
    cin >> idTim2;

    if (idTim1 == idTim2)
    {
        cout << "Tim tidak boleh sama!" << endl;
        return;
    }

    adrPartisipasi partisipasi1 = findPartisipasi(pTurnamen->daftarPartisipasi, idTim1);
    adrPartisipasi partisipasi2 = findPartisipasi(pTurnamen->daftarPartisipasi, idTim2);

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

    if (cin.fail())
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Skor harus berupa angka!" << endl;
        return;
    }
    if (x.skorTim1 < 0 || x.skorTim2 < 0)
    {
        cout << "Skor tidak boleh negatif!" << endl;
        return;
    }

    tentukanPemenang(x);

    // menang +3 poin & +1 menang, kalah -1 poin, seri +1 poin
    if (x.skorTim1 > x.skorTim2)
    {
        updateStatistikTim(tim1, 3, 1);
        updateStatistikTim(tim2, -1, 0);
    }
    else if (x.skorTim1 < x.skorTim2)
    {
        updateStatistikTim(tim2, 3, 1);
        updateStatistikTim(tim1, -1, 0);
    }
    else
    {
        updateStatistikTim(tim1, 1, 0);
        updateStatistikTim(tim2, 1, 0);
    }

    cout << "\n===== HASIL PERTANDINGAN =====" << endl;
    cout << "Turnamen : " << idTurnamen << endl;
    cout << "Babak    : " << x.babak << endl;
    cout << tim1->info.namaTim << " : " << x.skorTim1 << endl;
    cout << tim2->info.namaTim << " : " << x.skorTim2 << endl;
    if (x.pemenang == "Seri")
    {
        cout << "Pemenang : Seri" << endl;
    }
    else if (x.pemenang == idTim1)
    {
        cout << "Pemenang : " << tim1->info.namaTim << endl;
    }
    else
    {
        cout << "Pemenang : " << tim2->info.namaTim << endl;
    }

    dataSementaraKhusus = x;
    adaDataSementaraKhusus = true;

    cout << "\nHasil dicatat. Pilih menu 'Simpan Hasil Pertandingan ke BST' untuk menyimpannya." << endl;
}

//nyimpen hasil pertandingan sementara ke BST pakai id acak
void khusus2(listTurnamen &lt, listTim &ltm, BST &T)
{
    if (!adaDataSementaraKhusus)
    {
        cout << "Tidak ada data pertandingan untuk disimpan!" << endl;
        return;
    }

    dataSementaraKhusus.idPertandingan = buatIDPertandinganKhusus(T);

    adrPertandingan p = alokasiPertandingan(dataSementaraKhusus);
    insertPertandingan(T, p);

    cout << "\nPertandingan berhasil disimpan ke BST!" << endl;
    cout << "ID Pertandingan: " << dataSementaraKhusus.idPertandingan << endl;

    adaDataSementaraKhusus = false;
}

//nampilin klasemen satu turnamen, urut menang terbanyak terus poin tertinggi
void khusus3(listTurnamen &lt, listTim &ltm, BST &T)
{
    if (isEmptyTurnamen(lt))
    {
        cout << "Belum ada turnamen!" << endl;
        return;
    }

    cout << "\n===== DAFTAR TURNAMEN =====" << endl;
    showAllturnamen(lt);

    string idTurnamen;
    cout << "Masukkan ID Turnamen: ";
    cin >> idTurnamen;

    adrTurnamen pTurnamen = findTurnamen(lt, idTurnamen);
    if (pTurnamen == nullptr)
    {
        cout << "Turnamen tidak ditemukan!" << endl;
        return;
    }

    adrTim daftarTim[100];
    int n = 0;

    adrPartisipasi p = pTurnamen->daftarPartisipasi.first;
    while (p != nullptr && n < 100)
    {
        daftarTim[n] = p->child;
        n++;
        p = p->next;
    }

    if (n == 0)
    {
        cout << "Belum ada tim peserta!" << endl;
        return;
    }

    // bubble sort descending
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            bool tukar = false;
            if (daftarTim[j]->info.jumlahMenang < daftarTim[j + 1]->info.jumlahMenang)
            {
                tukar = true;
            }
            else if (daftarTim[j]->info.jumlahMenang == daftarTim[j + 1]->info.jumlahMenang &&
                     daftarTim[j]->info.poin < daftarTim[j + 1]->info.poin)
            {
                tukar = true;
            }

            if (tukar)
            {
                adrTim temp = daftarTim[j];
                daftarTim[j] = daftarTim[j + 1];
                daftarTim[j + 1] = temp;
            }
        }
    }

    cout << "\n========== KLASEMEN TURNAMEN ==========" << endl;
    cout << "Nama Turnamen: " << pTurnamen->info.nama << endl;
    cout << "---------------------------------------" << endl;
    cout << "No  Nama Tim        Menang   Poin" << endl;
    cout << "---------------------------------------" << endl;

    for (int i = 0; i < n; i++)
    {
        cout << i + 1 << ".  "
             << daftarTim[i]->info.namaTim << "      "
             << daftarTim[i]->info.jumlahMenang << "      "
             << daftarTim[i]->info.poin << endl;
    }

    cout << "---------------------------------------" << endl;
}

// KHUSUS 4: juara setiap turnamen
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
            adrTim juara = p->child;
            adrPartisipasi q = p->next;

            while (q != nullptr)
            {
                if (q->child->info.jumlahMenang > juara->info.jumlahMenang ||
                    (q->child->info.jumlahMenang == juara->info.jumlahMenang &&
                     q->child->info.poin > juara->info.poin))
                {
                    juara = q->child;
                }
                q = q->next;
            }

            if (juara->info.jumlahMenang == 0 && juara->info.poin == 0)
            {
                cout << "Belum ada pertandingan, juara belum ditentukan." << endl;
            }
            else
            {
                q = p;
                while (q != nullptr)
                {
                    if (q->child->info.jumlahMenang == juara->info.jumlahMenang &&
                        q->child->info.poin == juara->info.poin)
                    {
                        cout << "Juara         : " << q->child->info.namaTim << endl;
                        cout << "Jumlah Menang : " << q->child->info.jumlahMenang << endl;
                        cout << "Poin          : " << q->child->info.poin << endl;
                    }
                    q = q->next;
                }
            }
        }

        pTurnamen = pTurnamen->next;
    }
}