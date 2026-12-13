#include "liga/interface.h"


#include "interface.h"

void menu(listTurnamen &LT, listTim &LTim, BST &T)
/* I.S. list turnamen, list tim, dan BST terdefinisi
   F.S. menu utama ditampilkan dan pilihan pengguna diproses */
{
    system("cls");
    int pilih;

    cout << "================================================" << endl;
    cout << "||              TURNAMEN E-SPORTS             ||" << endl;
    cout << "||                  LIGA.IN                  ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Fitur Umum                              ||" << endl;
    cout << "|| 2. Fitur Khusus                            ||" << endl;
    cout << "|| 3. Fitur Bonus                             ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Keluar                                  ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : ";
    cin >> pilih;

    switch (pilih) {
        case 1:
            menuFiturUmum(LT, LTim, T);
            break;
        case 2:
            menuFiturKhusus(LT, LTim, T);
            break;
        case 3:
            menuFiturBonus(LT, LTim, T);
            break;
        case 0:
            cout << "Terima kasih telah menggunakan LIGA.IN!" << endl;
            break;
        default:
            menu(LT, LTim, T);
    }
}


void menuFiturUmum(listTurnamen &LT, listTim &LTim, BST &T)
/* I.S. list turnamen, list tim, dan BST terdefinisi
   F.S. menu fitur umum ditampilkan dan pilihan pengguna diproses */
{
    system("cls");
    int pilih;

    cout << "================================================" << endl;
    cout << "||                  LIGA.IN                   ||" << endl;
    cout << "||                  Fitur Umum                ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Data Turnamen                           ||" << endl;
    cout << "|| 2. Data Tim                                ||" << endl;
    cout << "|| 3. Data Partisipasi                        ||" << endl;
    cout << "|| 4. Data Pertandingan (BST)                 ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : ";
    cin >> pilih;

    switch (pilih) {
        case 1:
            menuFiturUmumTurnamen(LT, LTim, T);
            break;
        case 2:
            menuFiturUmumTim(LT, LTim, T);
            break;
        case 3:
            menuFiturUmumPartisipasi(LT, LTim, T);
            break;
        case 4:
            menuFiturUmumPertandingan(LT, LTim, T);
            break;
        case 0:
            menu(LT, LTim, T);
            break;
        default:
            menuFiturUmum(LT, LTim, T);
    }
}


void menuFiturUmumTurnamen(listTurnamen &LT, listTim &LTim, BST &T)
/* I.S. list turnamen terdefinisi
   F.S. data turnamen ditampilkan */
{
    system("cls");
    int pilih;

    cout << "================================================" << endl;
    cout << "||              DATA TURNAMEN                 ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Tampilkan Seluruh Turnamen              ||" << endl;
    cout << "|| 2. Cari Turnamen                           ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : ";
    cin >> pilih;

    switch (pilih) {
        case 1:
            system("cls");
            showAllturnamen(LT);
            system("pause");
            menuFiturUmumTurnamen(LT, LTim, T);
            break;

        case 2: {
            string id;
            cout << "Masukkan ID Turnamen : ";
            cin >> id;

            adrTurnamen p = findTurnamen(LT, id);

            if (p != nullptr) {
                cout << "ID Turnamen : " << p->info.idTurnamen << endl;
                cout << "Nama        : " << p->info.nama << endl;
                cout << "Game        : " << p->info.game << endl;
                cout << "Tanggal     : " << p->info.tanggal << endl;
                cout << "Lokasi      : " << p->info.lokasi << endl;
            } else {
                cout << "Turnamen tidak ditemukan!" << endl;
            }

            system("pause");
            menuFiturUmumTurnamen(LT, LTim, T);
            break;
        }

        case 0:
            menuFiturUmum(LT, LTim, T);
            break;

        default:
            menuFiturUmumTurnamen(LT, LTim, T);
    }
}


void menuFiturUmumTim(listTurnamen &LT, listTim &LTim, BST &T)
/* I.S. list tim terdefinisi
   F.S. data tim ditampilkan */
{
    system("cls");
    int pilih;

    cout << "================================================" << endl;
    cout << "||                  DATA TIM                  ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Tampilkan Seluruh Tim                   ||" << endl;
    cout << "|| 2. Cari Tim                                ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : ";
    cin >> pilih;

    switch (pilih) {
        case 1:
            system("cls");
            showTim(LTim);
            system("pause");
            menuFiturUmumTim(LT, LTim, T);
            break;

        case 2: {
            string id;
            cout << "Masukkan ID Tim : ";
            cin >> id;

            adrTim p = findTim(LTim, id);

            if (p != nullptr) {
                cout << "ID Tim         : " << p->info.idTim << endl;
                cout << "Nama Tim       : " << p->info.namaTim << endl;
                cout << "Nama Kapten    : " << p->info.namaKapten << endl;
                cout << "Jumlah Anggota : " << p->info.jumlahAnggota << endl;
                cout << "Poin           : " << p->info.poin << endl;
                cout << "Jumlah Menang  : " << p->info.jumlahMenang << endl;
            } else {
                cout << "Tim tidak ditemukan!" << endl;
            }

            system("pause");
            menuFiturUmumTim(LT, LTim, T);
            break;
        }

        case 0:
            menuFiturUmum(LT, LTim, T);
            break;

        default:
            menuFiturUmumTim(LT, LTim, T);
    }
}


void menuFiturUmumPartisipasi(listTurnamen &LT, listTim &LTim, BST &T)
/* I.S. list turnamen dan list tim terdefinisi
   F.S. data partisipasi setiap turnamen ditampilkan */
{
    system("cls");
    int pilih;

    cout << "================================================" << endl;
    cout << "||               DATA PARTISIPASI             ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Tampilkan Seluruh Partisipasi           ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : ";
    cin >> pilih;

    switch (pilih) {
        case 1: {
            system("cls");

            adrTurnamen p = LT.first;

            if (p == nullptr) {
                cout << "Belum ada data turnamen!" << endl;
            }

            while (p != nullptr) {
                cout << "\nTurnamen : " << p->info.nama << endl;
                cout << "----------------------------------------" << endl;

                showPartisipasi(p->daftarPartisipasi);

                p = p->next;
            }

            system("pause");
            menuFiturUmumPartisipasi(LT, LTim, T);
            break;
        }

        case 0:
            menuFiturUmum(LT, LTim, T);
            break;

        default:
            menuFiturUmumPartisipasi(LT, LTim, T);
    }
}


void menuFiturUmumPertandingan(listTurnamen &LT, listTim &LTim, BST &T)
/* I.S. BST pertandingan terdefinisi
   F.S. data pertandingan ditampilkan */
{
    system("cls");
    int pilih;

    cout << "================================================" << endl;
    cout << "||              DATA PERTANDINGAN             ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Tampilkan In-Order                      ||" << endl;
    cout << "|| 2. Tampilkan Pre-Order                     ||" << endl;
    cout << "|| 3. Tampilkan Post-Order                    ||" << endl;
    cout << "|| 4. Tampilkan Pertandingan                  ||" << endl;
    cout << "||    dengan ID Terkecil                      ||" << endl;
    cout << "|| 5. Tampilkan Pertandingan                  ||" << endl;
    cout << "||    dengan ID Terbesar                      ||" << endl;
    cout << "|| 6. Tinggi Pohon dan Jumlah Node            ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : ";
    cin >> pilih;

    switch (pilih) {
        case 1:
            system("cls");
            printInOrder(T);
            system("pause");
            menuFiturUmumPertandingan(LT, LTim, T);
            break;

        case 2:
            system("cls");
            printPreOrder(T);
            system("pause");
            menuFiturUmumPertandingan(LT, LTim, T);
            break;

        case 3:
            system("cls");
            printPostOrder(T);
            system("pause");
            menuFiturUmumPertandingan(LT, LTim, T);
            break;

        case 4: {
            adrPertandingan p = findMinPertandingan(T);

            if (p != nullptr) {
                cout << "ID Pertandingan Terkecil : "
                     << p->info.idPertandingan << endl;
            } else {
                cout << "BST masih kosong!" << endl;
            }

            system("pause");
            menuFiturUmumPertandingan(LT, LTim, T);
            break;
        }

        case 5: {
            adrPertandingan p = findMaxPertandingan(T);

            if (p != nullptr) {
                cout << "ID Pertandingan Terbesar : "
                     << p->info.idPertandingan << endl;
            } else {
                cout << "BST masih kosong!" << endl;
            }

            system("pause");
            menuFiturUmumPertandingan(LT, LTim, T);
            break;
        }

        case 6:
            cout << "Tinggi BST : " << heightBST(T) << endl;
            cout << "Jumlah Node : " << countNodeBST(T) << endl;
            system("pause");
            menuFiturUmumPertandingan(LT, LTim, T);
            break;

        case 0:
            menuFiturUmum(LT, LTim, T);
            break;

        default:
            menuFiturUmumPertandingan(LT, LTim, T);
    }
}


void menuFiturKhusus(listTurnamen &LT, listTim &LTim, BST &T)
/* I.S. list turnamen, list tim, dan BST terdefinisi
   F.S. menu fitur khusus ditampilkan dan pilihan pengguna diproses */
{
    system("cls");
    int pilih;

    cout << "================================================" << endl;
    cout << "||                  LIGA.IN                   ||" << endl;
    cout << "||                 Fitur Khusus               ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Catat Pertandingan Antar Tim            ||" << endl;
    cout << "||    dan Perbarui Poin Tim                   ||" << endl;
    cout << "|| 2. Simpan Hasil Pertandingan ke BST        ||" << endl;
    cout << "|| 3. Tampilkan Klasemen Turnamen             ||" << endl;
    cout << "|| 4. Tampilkan Juara Setiap Turnamen         ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : ";
    cin >> pilih;

    switch (pilih) {
        case 1:
            khusus1(LT, LTim, T);
            system("pause");
            menuFiturKhusus(LT, LTim, T);
            break;

        case 2:
            khusus2(LT, LTim, T);
            system("pause");
            menuFiturKhusus(LT, LTim, T);
            break;

        case 3:
            khusus3(LT, LTim, T);
            system("pause");
            menuFiturKhusus(LT, LTim, T);
            break;

        case 4:
            khusus4(LT, LTim, T);
            system("pause");
            menuFiturKhusus(LT, LTim, T);
            break;

        case 0:
            menu(LT, LTim, T);
            break;

        default:
            menuFiturKhusus(LT, LTim, T);
    }
}


void menuFiturBonus(listTurnamen &LT, listTim &LTim, BST &T)
/* I.S. list turnamen, list tim, dan BST terdefinisi
   F.S. menu fitur bonus ditampilkan dan pilihan pengguna diproses */
{
    system("cls");
    int pilih;

    cout << "================================================" << endl;
    cout << "||                  LIGA.IN                   ||" << endl;
    cout << "||                 Fitur Bonus                ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 1. Tim dengan Kemenangan Terbanyak         ||" << endl;
    cout << "|| 2. Turnamen dengan Peserta Terbanyak       ||" << endl;
    cout << "|| 3. Riwayat Pertandingan Suatu Tim          ||" << endl;
    cout << "================================================" << endl;
    cout << "|| 0. Kembali                                 ||" << endl;
    cout << "================================================" << endl;
    cout << "Pilih : ";
    cin >> pilih;

    switch (pilih) {
        case 1:
            cout << "Fitur bonus 1 belum diimplementasikan." << endl;
            system("pause");
            menuFiturBonus(LT, LTim, T);
            break;

        case 2:
            cout << "Fitur bonus 2 belum diimplementasikan." << endl;
            system("pause");
            menuFiturBonus(LT, LTim, T);
            break;

        case 3:
            cout << "Fitur bonus 3 belum diimplementasikan." << endl;
            system("pause");
            menuFiturBonus(LT, LTim, T);
            break;

        case 0:
            menu(LT, LTim, T);
            break;

        default:
            menuFiturBonus(LT, LTim, T);
    }
}
