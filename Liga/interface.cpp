#include "interface.h"

// ======================= FUNGSI BANTU =======================

static void garis()
{
    cout << "================================================" << endl;
}

// baca angka; -1 jika input bukan angka, 0 jika input habis (EOF)
static int bacaInt()
{
    int x;
    cin >> x;
    if (cin.fail())
    {
        if (cin.eof())
        {
            return 0;
        }
        cin.clear();
        cin.ignore(1000, '\n');
        return -1;
    }
    return x;
}

static void jeda()
{
    cout << "\nTekan Enter untuk lanjut...";
    cin.ignore(1000, '\n');
    cin.get();
}

// ---------- turnamen ----------
static adrTurnamen buatTurnamen(listTurnamen &LT)
{
    infoTurnamen x = inputDataTurnamen();
    if (findTurnamen(LT, x.idTurnamen) != nullptr)
    {
        cout << "ID Turnamen sudah ada!" << endl;
        return nullptr;
    }
    return alokasiTurnamen(x);
}

static void tampilTurnamen(adrTurnamen p)
{
    cout << "ID Turnamen : " << p->info.idTurnamen << endl;
    cout << "Nama        : " << p->info.nama << endl;
    cout << "Game        : " << p->info.game << endl;
    cout << "Tanggal     : " << p->info.tanggal << endl;
    cout << "Lokasi      : " << p->info.lokasi << endl;
}

static adrTurnamen pilihTurnamen(listTurnamen &LT)
{
    string id;
    cout << "ID Turnamen : ";
    cin >> id;
    adrTurnamen t = findTurnamen(LT, id);
    if (t == nullptr)
    {
        cout << "Turnamen tidak ditemukan!" << endl;
    }
    return t;
}

// ---------- tim ----------
static adrTim buatTim(listTim &LTim)
{
    infoTim x = inputTim();
    if (cin.fail())
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Jumlah anggota harus berupa angka!" << endl;
        return nullptr;
    }
    if (x.jumlahAnggota <= 0)
    {
        cout << "Jumlah anggota harus lebih dari 0!" << endl;
        return nullptr;
    }
    if (findTim(LTim, x.idTim) != nullptr)
    {
        cout << "ID Tim sudah ada!" << endl;
        return nullptr;
    }
    return createElmTim(x);
}

static void tampilTim(adrTim p)
{
    cout << "ID Tim         : " << p->info.idTim << endl;
    cout << "Nama Tim       : " << p->info.namaTim << endl;
    cout << "Nama Kapten    : " << p->info.namaKapten << endl;
    cout << "Jumlah Anggota : " << p->info.jumlahAnggota << endl;
    cout << "Poin           : " << p->info.poin << endl;
    cout << "Jumlah Menang  : " << p->info.jumlahMenang << endl;
}

// ---------- partisipasi ----------
// melepas elemen target dari list partisipasi memakai primitif delete
static adrPartisipasi lepasPartisipasi(listPartisipasi &lp, adrPartisipasi target)
{
    adrPartisipasi hasil = nullptr;

    if (target == lp.first)
    {
        deleteFirstPartisipasi(lp, hasil);
    }
    else
    {
        adrPartisipasi prec = lp.first;
        while (prec != nullptr && prec->next != target)
        {
            prec = prec->next;
        }
        if (prec == nullptr)
        {
            return nullptr;
        }
        if (target->next == nullptr)
        {
            deleteLastPartisipasi(lp, hasil);
        }
        else
        {
            deleteAfterPartisipasi(lp, prec, hasil);
        }
    }
    return hasil;
}

// menghapus semua relasi yang menunjuk tim t, mengembalikan jumlah relasi yang dihapus
static int hapusRelasiTim(listTurnamen &LT, adrTim t)
{
    int jumlah = 0;
    adrTurnamen tn = LT.first;

    while (tn != nullptr)
    {
        adrPartisipasi r = findPartisipasi(tn->daftarPartisipasi, t->info.idTim);
        if (r != nullptr)
        {
            adrPartisipasi hasil = lepasPartisipasi(tn->daftarPartisipasi, r);
            deleteElmPartisipasi(hasil);
            jumlah++;
        }
        tn = tn->next;
    }
    return jumlah;
}

static void selesaiHapusTim(adrTim &p, int jumlahRelasi)
{
    cout << "Tim " << p->info.idTim << " berhasil dihapus." << endl;
    if (jumlahRelasi > 0)
    {
        cout << jumlahRelasi << " relasi partisipasi tim ini ikut dihapus." << endl;
    }
    deleteElmTim(p);
}

static adrPartisipasi buatRelasi(listTim &LTim, adrTurnamen t)
{
    string idTim;
    cout << "ID Tim : ";
    cin >> idTim;

    adrTim m = findTim(LTim, idTim);
    if (m == nullptr)
    {
        cout << "Tim tidak ditemukan!" << endl;
        return nullptr;
    }
    if (findPartisipasi(t->daftarPartisipasi, idTim) != nullptr)
    {
        cout << "Tim sudah terdaftar di turnamen ini!" << endl;
        return nullptr;
    }

    infoPartisipasi x = inputPartisipasi();
    return createElmPartisipasi(x, m);
}

// ---------- pertandingan ----------
static void tampilPertandingan(adrPertandingan p)
{
    cout << "ID Pertandingan : " << p->info.idPertandingan << endl;
    cout << "ID Turnamen     : " << p->info.idTurnamen << endl;
    cout << "Babak           : " << p->info.babak << endl;
    cout << "ID Tim 1        : " << p->info.idTim1 << endl;
    cout << "ID Tim 2        : " << p->info.idTim2 << endl;
    cout << "Skor Tim 1      : " << p->info.skorTim1 << endl;
    cout << "Skor Tim 2      : " << p->info.skorTim2 << endl;
    cout << "Pemenang        : " << p->info.pemenang << endl;
}

// ======================= MENU UTAMA =======================

void menu(listTurnamen &LT, listTim &LTim, BST &T)
{
    int pilih = -1;

    while (pilih != 0)
    {
        cout << "\n";
        garis();
        cout << "           TURNAMEN E-SPORTS  -  LIGA.IN" << endl;
        garis();
        cout << " 1. Load Data Dummy (32 data)" << endl;
        cout << " 2. Menu Turnamen (Parent)" << endl;
        cout << " 3. Menu Tim (Child)" << endl;
        cout << " 4. Menu Partisipasi (Relasi)" << endl;
        cout << " 5. Menu Fitur Khusus" << endl;
        cout << " 6. Menu Fitur Bonus" << endl;
        cout << " 7. Menu BST Pertandingan" << endl;
        cout << " 0. Keluar" << endl;
        garis();
        cout << "Pilih : ";
        pilih = bacaInt();

        switch (pilih)
        {
        case 1:
            if (!isEmptyTurnamen(LT) || !isEmpty(LTim) || !isEmptyBST(T))
            {
                cout << "Data sudah terisi! Load dummy hanya bisa saat data masih kosong." << endl;
            }
            else
            {
                loadDummy(LT, LTim, T);
                cout << "Berhasil memuat 32 data dummy:" << endl;
                cout << "5 turnamen, 6 tim, 11 partisipasi, 10 pertandingan." << endl;
            }
            jeda();
            break;
        case 2:
            menuTurnamen(LT, LTim, T);
            break;
        case 3:
            menuTim(LT, LTim, T);
            break;
        case 4:
            menuPartisipasi(LT, LTim, T);
            break;
        case 5:
            menuKhusus(LT, LTim, T);
            break;
        case 6:
            menuBonus(LT, LTim, T);
            break;
        case 7:
            menuBST(LT, LTim, T);
            break;
        case 0:
            cout << "Terima kasih telah menggunakan LIGA.IN!" << endl;
            break;
        default:
            cout << "Pilihan tidak valid!" << endl;
        }
    }
}

// ======================= MENU TURNAMEN =======================

void menuTurnamen(listTurnamen &LT, listTim &LTim, BST &T)
{
    int pilih = -1;

    while (pilih != 0)
    {
        cout << "\n";
        garis();
        cout << "               MENU TURNAMEN (PARENT)" << endl;
        garis();
        cout << " 1. Insert First" << endl;
        cout << " 2. Insert Last" << endl;
        cout << " 3. Insert After" << endl;
        cout << " 4. Delete First" << endl;
        cout << " 5. Delete Last" << endl;
        cout << " 6. Delete After" << endl;
        cout << " 7. Show Semua Turnamen" << endl;
        cout << " 8. Find / Cari Turnamen" << endl;
        cout << " 0. Kembali" << endl;
        garis();
        cout << "Pilih : ";
        pilih = bacaInt();

        switch (pilih)
        {
        case 1:
        {
            adrTurnamen p = buatTurnamen(LT);
            if (p != nullptr)
            {
                insertFirstTurnamen(LT, p);
                cout << "Turnamen berhasil ditambahkan di awal." << endl;
            }
            jeda();
            break;
        }
        case 2:
        {
            adrTurnamen p = buatTurnamen(LT);
            if (p != nullptr)
            {
                insertLastTurnamen(LT, p);
                cout << "Turnamen berhasil ditambahkan di akhir." << endl;
            }
            jeda();
            break;
        }
        case 3:
        {
            string idPrec;
            cout << "Sisipkan setelah ID Turnamen : ";
            cin >> idPrec;
            adrTurnamen prec = findTurnamen(LT, idPrec);
            if (prec == nullptr)
            {
                cout << "Turnamen sebelumnya tidak ditemukan!" << endl;
            }
            else
            {
                adrTurnamen p = buatTurnamen(LT);
                if (p != nullptr)
                {
                    insertAfterTurnamen(LT, prec, p);
                    cout << "Turnamen berhasil disisipkan." << endl;
                }
            }
            jeda();
            break;
        }
        case 4:
        {
            adrTurnamen p = nullptr;
            deleteFirstTurnamen(LT, p);
            if (p == nullptr)
            {
                cout << "List turnamen kosong!" << endl;
            }
            else
            {
                cout << "Turnamen " << p->info.idTurnamen << " dihapus (beserta relasinya)." << endl;
                dealokasiTurnamen(p);
            }
            jeda();
            break;
        }
        case 5:
        {
            adrTurnamen p = nullptr;
            deleteLastTurnamen(LT, p);
            if (p == nullptr)
            {
                cout << "List turnamen kosong!" << endl;
            }
            else
            {
                cout << "Turnamen " << p->info.idTurnamen << " dihapus (beserta relasinya)." << endl;
                dealokasiTurnamen(p);
            }
            jeda();
            break;
        }
        case 6:
        {
            string idPrec;
            cout << "Hapus turnamen setelah ID : ";
            cin >> idPrec;
            adrTurnamen prec = findTurnamen(LT, idPrec);
            if (prec == nullptr)
            {
                cout << "Turnamen tidak ditemukan!" << endl;
            }
            else
            {
                adrTurnamen p = nullptr;
                deleteAfterTurnamen(LT, prec, p);
                if (p == nullptr)
                {
                    cout << "Tidak ada turnamen setelah " << idPrec << "!" << endl;
                }
                else
                {
                    cout << "Turnamen " << p->info.idTurnamen << " dihapus (beserta relasinya)." << endl;
                    dealokasiTurnamen(p);
                }
            }
            jeda();
            break;
        }
        case 7:
            showAllturnamen(LT);
            jeda();
            break;
        case 8:
        {
            string id;
            cout << "Masukkan ID Turnamen : ";
            cin >> id;
            adrTurnamen p = findTurnamen(LT, id);
            if (p == nullptr)
            {
                cout << "Turnamen tidak ditemukan!" << endl;
            }
            else
            {
                tampilTurnamen(p);
            }
            jeda();
            break;
        }
        case 0:
            break;
        default:
            cout << "Pilihan tidak valid!" << endl;
        }
    }
}

// ======================= MENU TIM =======================

void menuTim(listTurnamen &LT, listTim &LTim, BST &T)
{
    int pilih = -1;

    while (pilih != 0)
    {
        cout << "\n";
        garis();
        cout << "                 MENU TIM (CHILD)" << endl;
        garis();
        cout << " 1. Insert First" << endl;
        cout << " 2. Insert Last" << endl;
        cout << " 3. Insert After" << endl;
        cout << " 4. Delete First" << endl;
        cout << " 5. Delete Last" << endl;
        cout << " 6. Delete After" << endl;
        cout << " 7. Show Semua Tim" << endl;
        cout << " 8. Find / Cari Tim" << endl;
        cout << " 0. Kembali" << endl;
        garis();
        cout << "Pilih : ";
        pilih = bacaInt();

        switch (pilih)
        {
        case 1:
        {
            adrTim p = buatTim(LTim);
            if (p != nullptr)
            {
                insertFirstTim(LTim, p);
                cout << "Tim berhasil ditambahkan di awal." << endl;
            }
            jeda();
            break;
        }
        case 2:
        {
            adrTim p = buatTim(LTim);
            if (p != nullptr)
            {
                insertLastTim(LTim, p);
                cout << "Tim berhasil ditambahkan di akhir." << endl;
            }
            jeda();
            break;
        }
        case 3:
        {
            string idPrec;
            cout << "Sisipkan setelah ID Tim : ";
            cin >> idPrec;
            adrTim prec = findTim(LTim, idPrec);
            if (prec == nullptr)
            {
                cout << "Tim sebelumnya tidak ditemukan!" << endl;
            }
            else
            {
                adrTim p = buatTim(LTim);
                if (p != nullptr)
                {
                    insertAfterTim(LTim, prec, p);
                    cout << "Tim berhasil disisipkan." << endl;
                }
            }
            jeda();
            break;
        }
        case 4:
        {
            if (isEmpty(LTim))
            {
                cout << "List tim kosong!" << endl;
            }
            else
            {
                adrTim p = nullptr;
                int n = hapusRelasiTim(LT, LTim.first);
                deleteFirstTim(LTim, p);
                selesaiHapusTim(p, n);
            }
            jeda();
            break;
        }
        case 5:
        {
            if (isEmpty(LTim))
            {
                cout << "List tim kosong!" << endl;
            }
            else
            {
                adrTim akhir = LTim.first;
                while (akhir->next != nullptr)
                {
                    akhir = akhir->next;
                }
                adrTim p = nullptr;
                int n = hapusRelasiTim(LT, akhir);
                deleteLastTim(LTim, p);
                selesaiHapusTim(p, n);
            }
            jeda();
            break;
        }
        case 6:
        {
            string idPrec;
            cout << "Hapus tim setelah ID Tim : ";
            cin >> idPrec;
            adrTim prec = findTim(LTim, idPrec);
            if (prec == nullptr)
            {
                cout << "Tim tidak ditemukan!" << endl;
            }
            else if (prec->next == nullptr)
            {
                cout << "Tidak ada tim setelah " << idPrec << "!" << endl;
            }
            else
            {
                adrTim p = nullptr;
                int n = hapusRelasiTim(LT, prec->next);
                deleteAfterTim(LTim, prec, p);
                selesaiHapusTim(p, n);
            }
            jeda();
            break;
        }
        case 7:
            showTim(LTim);
            jeda();
            break;
        case 8:
        {
            string id;
            cout << "Masukkan ID Tim : ";
            cin >> id;
            adrTim p = findTim(LTim, id);
            if (p == nullptr)
            {
                cout << "Tim tidak ditemukan!" << endl;
            }
            else
            {
                tampilTim(p);
            }
            jeda();
            break;
        }
        case 0:
            break;
        default:
            cout << "Pilihan tidak valid!" << endl;
        }
    }
}

// ======================= MENU PARTISIPASI =======================

void menuPartisipasi(listTurnamen &LT, listTim &LTim, BST &T)
{
    int pilih = -1;

    while (pilih != 0)
    {
        cout << "\n";
        garis();
        cout << "             MENU PARTISIPASI (RELASI)" << endl;
        garis();
        cout << " 1. Tambah Relasi - Insert First" << endl;
        cout << " 2. Tambah Relasi - Insert Last" << endl;
        cout << " 3. Tambah Relasi - Insert After" << endl;
        cout << " 4. Hapus Relasi  - Delete First" << endl;
        cout << " 5. Hapus Relasi  - Delete Last" << endl;
        cout << " 6. Hapus Relasi  - Delete After" << endl;
        cout << " 7. Show Peserta Satu Turnamen" << endl;
        cout << " 8. Show Semua Partisipasi" << endl;
        cout << " 9. Find / Cari Relasi Tim di Turnamen" << endl;
        cout << " 0. Kembali" << endl;
        garis();
        cout << "Pilih : ";
        pilih = bacaInt();

        switch (pilih)
        {
        case 1:
        {
            adrTurnamen t = pilihTurnamen(LT);
            if (t != nullptr)
            {
                adrPartisipasi r = buatRelasi(LTim, t);
                if (r != nullptr)
                {
                    insertFirstPartisipasi(t->daftarPartisipasi, r);
                    cout << "Relasi berhasil ditambahkan di awal." << endl;
                }
            }
            jeda();
            break;
        }
        case 2:
        {
            adrTurnamen t = pilihTurnamen(LT);
            if (t != nullptr)
            {
                adrPartisipasi r = buatRelasi(LTim, t);
                if (r != nullptr)
                {
                    insertLastPartisipasi(t->daftarPartisipasi, r);
                    cout << "Relasi berhasil ditambahkan di akhir." << endl;
                }
            }
            jeda();
            break;
        }
        case 3:
        {
            adrTurnamen t = pilihTurnamen(LT);
            if (t != nullptr)
            {
                string idPrec;
                cout << "Sisipkan setelah relasi tim ID : ";
                cin >> idPrec;
                adrPartisipasi prec = findPartisipasi(t->daftarPartisipasi, idPrec);
                if (prec == nullptr)
                {
                    cout << "Relasi sebelumnya tidak ditemukan!" << endl;
                }
                else
                {
                    adrPartisipasi r = buatRelasi(LTim, t);
                    if (r != nullptr)
                    {
                        insertAfterPartisipasi(t->daftarPartisipasi, prec, r);
                        cout << "Relasi berhasil disisipkan." << endl;
                    }
                }
            }
            jeda();
            break;
        }
        case 4:
        {
            adrTurnamen t = pilihTurnamen(LT);
            if (t != nullptr)
            {
                adrPartisipasi p = nullptr;
                deleteFirstPartisipasi(t->daftarPartisipasi, p);
                if (p == nullptr)
                {
                    cout << "Turnamen ini belum punya peserta!" << endl;
                }
                else
                {
                    cout << "Relasi tim " << p->child->info.idTim << " dihapus." << endl;
                    deleteElmPartisipasi(p);
                }
            }
            jeda();
            break;
        }
        case 5:
        {
            adrTurnamen t = pilihTurnamen(LT);
            if (t != nullptr)
            {
                adrPartisipasi p = nullptr;
                deleteLastPartisipasi(t->daftarPartisipasi, p);
                if (p == nullptr)
                {
                    cout << "Turnamen ini belum punya peserta!" << endl;
                }
                else
                {
                    cout << "Relasi tim " << p->child->info.idTim << " dihapus." << endl;
                    deleteElmPartisipasi(p);
                }
            }
            jeda();
            break;
        }
        case 6:
        {
            adrTurnamen t = pilihTurnamen(LT);
            if (t != nullptr)
            {
                string idPrec;
                cout << "Hapus relasi setelah tim ID : ";
                cin >> idPrec;
                adrPartisipasi prec = findPartisipasi(t->daftarPartisipasi, idPrec);
                if (prec == nullptr)
                {
                    cout << "Relasi tidak ditemukan!" << endl;
                }
                else if (prec->next == nullptr)
                {
                    cout << "Tidak ada relasi setelah tim " << idPrec << "!" << endl;
                }
                else
                {
                    adrPartisipasi p = nullptr;
                    deleteAfterPartisipasi(t->daftarPartisipasi, prec, p);
                    cout << "Relasi tim " << p->child->info.idTim << " dihapus." << endl;
                    deleteElmPartisipasi(p);
                }
            }
            jeda();
            break;
        }
        case 7:
        {
            adrTurnamen t = pilihTurnamen(LT);
            if (t != nullptr)
            {
                cout << "\nPeserta turnamen " << t->info.nama << endl;
                cout << "----------------------------------------" << endl;
                showPartisipasi(t->daftarPartisipasi);
            }
            jeda();
            break;
        }
        case 8:
        {
            adrTurnamen t = LT.first;
            if (t == nullptr)
            {
                cout << "Belum ada data turnamen!" << endl;
            }
            while (t != nullptr)
            {
                cout << "\nTurnamen : " << t->info.nama << endl;
                cout << "----------------------------------------" << endl;
                showPartisipasi(t->daftarPartisipasi);
                t = t->next;
            }
            jeda();
            break;
        }
        case 9:
        {
            adrTurnamen t = pilihTurnamen(LT);
            if (t != nullptr)
            {
                string idTim;
                cout << "ID Tim : ";
                cin >> idTim;
                adrPartisipasi r = findPartisipasi(t->daftarPartisipasi, idTim);
                if (r == nullptr)
                {
                    cout << "Tim tidak terdaftar di turnamen ini!" << endl;
                }
                else
                {
                    cout << "ID Tim              : " << r->child->info.idTim << endl;
                    cout << "Nama Tim            : " << r->child->info.namaTim << endl;
                    cout << "Tanggal Pendaftaran : " << r->info.tanggalPendaftaran << endl;
                    cout << "Grup                : " << r->info.grup << endl;
                    cout << "Status Peserta      : " << r->info.statusPeserta << endl;
                }
            }
            jeda();
            break;
        }
        case 0:
            break;
        default:
            cout << "Pilihan tidak valid!" << endl;
        }
    }
}

// ======================= MENU KHUSUS =======================

void menuKhusus(listTurnamen &LT, listTim &LTim, BST &T)
{
    int pilih = -1;

    while (pilih != 0)
    {
        cout << "\n";
        garis();
        cout << "                FITUR KHUSUS" << endl;
        garis();
        cout << " 1. Catat Pertandingan & Update Poin Tim" << endl;
        cout << " 2. Simpan Hasil Pertandingan ke BST" << endl;
        cout << " 3. Tampilkan Klasemen Turnamen" << endl;
        cout << " 4. Tampilkan Juara Setiap Turnamen" << endl;
        cout << " 0. Kembali" << endl;
        garis();
        cout << "Pilih : ";
        pilih = bacaInt();

        switch (pilih)
        {
        case 1:
            khusus1(LT, LTim, T);
            jeda();
            break;
        case 2:
            khusus2(LT, LTim, T);
            jeda();
            break;
        case 3:
            khusus3(LT, LTim, T);
            jeda();
            break;
        case 4:
            khusus4(LT, LTim, T);
            jeda();
            break;
        case 0:
            break;
        default:
            cout << "Pilihan tidak valid!" << endl;
        }
    }
}

// ======================= MENU BONUS =======================

void menuBonus(listTurnamen &LT, listTim &LTim, BST &T)
{
    int pilih = -1;

    while (pilih != 0)
    {
        cout << "\n";
        garis();
        cout << "                FITUR BONUS" << endl;
        garis();
        cout << " 1. Catat Pertandingan & Update Poin Tim" << endl;
        cout << " 2. Simpan Hasil Pertandingan ke BST" << endl;
        cout << " 3. Tampilkan Klasemen Turnamen" << endl;
        cout << " 4. Tampilkan Juara Setiap Turnamen" << endl;
        cout << " 0. Kembali" << endl;
        garis();
        cout << "Pilih : ";
        pilih = bacaInt();

        switch (pilih)
        {
        case 1:
            bonus1(LT, LTim, T);
            jeda();
            break;
        case 2:
            bonus2(LT, LTim, T);
            jeda();
            break;
        case 3:
            bonus3(LT, LTim, T);
            jeda();
            break;
        case 4:
            bonus4(LT, LTim, T);
            jeda();
            break;
        case 0:
            break;
        default:
            cout << "Pilihan tidak valid!" << endl;
        }
    }
}

// ======================= MENU BST =======================

void menuBST(listTurnamen &LT, listTim &LTim, BST &T)
{
    int pilih = -1;

    while (pilih != 0)
    {
        cout << "\n";
        garis();
        cout << "            MENU BST PERTANDINGAN" << endl;
        garis();
        cout << " 1. Tampilkan In-Order" << endl;
        cout << " 2. Tampilkan Pre-Order" << endl;
        cout << " 3. Tampilkan Post-Order" << endl;
        cout << " 4. Pertandingan dengan ID Terkecil" << endl;
        cout << " 5. Pertandingan dengan ID Terbesar" << endl;
        cout << " 6. Tinggi Pohon dan Jumlah Node" << endl;
        cout << " 7. Cari Pertandingan berdasarkan ID" << endl;
        cout << " 0. Kembali" << endl;
        garis();
        cout << "Pilih : ";
        pilih = bacaInt();

        switch (pilih)
        {
        case 1:
            if (isEmptyBST(T)) cout << "BST masih kosong!" << endl;
            else printInOrder(T);
            jeda();
            break;
        case 2:
            if (isEmptyBST(T)) cout << "BST masih kosong!" << endl;
            else printPreOrder(T);
            jeda();
            break;
        case 3:
            if (isEmptyBST(T)) cout << "BST masih kosong!" << endl;
            else printPostOrder(T);
            jeda();
            break;
        case 4:
        {
            adrPertandingan p = findMinPertandingan(T);
            if (p == nullptr) cout << "BST masih kosong!" << endl;
            else tampilPertandingan(p);
            jeda();
            break;
        }
        case 5:
        {
            adrPertandingan p = findMaxPertandingan(T);
            if (p == nullptr) cout << "BST masih kosong!" << endl;
            else tampilPertandingan(p);
            jeda();
            break;
        }
        case 6:
            cout << "Tinggi BST  : " << heightBST(T) << endl;
            cout << "Jumlah Node : " << countNodeBST(T) << endl;
            jeda();
            break;
        case 7:
        {
            string id;
            cout << "Masukkan ID Pertandingan : ";
            cin >> id;
            adrPertandingan p = findPertandingan(T, id);
            if (p == nullptr) cout << "Pertandingan tidak ditemukan!" << endl;
            else tampilPertandingan(p);
            jeda();
            break;
        }
        case 0:
            break;
        default:
            cout << "Pilihan tidak valid!" << endl;
        }
    }
}