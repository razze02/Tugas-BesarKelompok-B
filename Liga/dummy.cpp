#include "dummy.h"

// menambah satu relasi tim ke turnamen
static void tambahPartisipasi(listTurnamen &LT, listTim &LTim, string idTurnamen, string idTim,
                              string tanggal, string grup, string status)
{
    adrTurnamen parent = findTurnamen(LT, idTurnamen);
    adrTim child = findTim(LTim, idTim);

    if (parent != nullptr && child != nullptr)
    {
        infoPartisipasi info;
        info.tanggalPendaftaran = tanggal;
        info.grup = grup;
        info.statusPeserta = status;

        adrPartisipasi node = createElmPartisipasi(info, child);
        insertLastPartisipasi(parent->daftarPartisipasi, node);
    }
}

// membuat satu data pertandingan
static pertandingan buatPertandingan(string idPertandingan, string idTurnamen, string babak,
                                     string idTim1, string idTim2, int skor1, int skor2)
{
    pertandingan x;
    x.idPertandingan = idPertandingan;
    x.idTurnamen = idTurnamen;
    x.babak = babak;
    x.idTim1 = idTim1;
    x.idTim2 = idTim2;
    x.skorTim1 = skor1;
    x.skorTim2 = skor2;
    x.pemenang = "";
    tentukanPemenang(x);
    return x;
}

// menang +3 poin & +1 menang, kalah -1 poin, seri +1 poin
static void terapkanHasil(listTim &LTim, pertandingan x)
{
    adrTim t1 = findTim(LTim, x.idTim1);
    adrTim t2 = findTim(LTim, x.idTim2);

    if (x.skorTim1 > x.skorTim2)
    {
        updateStatistikTim(t1, 3, 1);
        updateStatistikTim(t2, -1, 0);
    }
    else if (x.skorTim1 < x.skorTim2)
    {
        updateStatistikTim(t2, 3, 1);
        updateStatistikTim(t1, -1, 0);
    }
    else
    {
        updateStatistikTim(t1, 1, 0);
        updateStatistikTim(t2, 1, 0);
    }
}

//ngisi list turnamen pakai 5 data dummy lewat insertLast
void dummyTurnamen(listTurnamen &l)
{
    const infoTurnamen data[5] = {
        {"TRN01", "Nusantara_Esports_Cup",     "Mobile_Legends", "2026-03-10", "Jakarta"},
        {"TRN02", "Garuda_Valorant_Open",      "Valorant",       "2026-04-15", "Bandung"},
        {"TRN03", "Borneo_PUBG_Series",        "PUBG_Mobile",    "2026-05-20", "Balikpapan"},
        {"TRN04", "Java_Dota_Clash",           "Dota_2",         "2026-06-12", "Surabaya"},
        {"TRN05", "Merdeka_Arena_Championship","Mobile_Legends", "2026-08-17", "Yogyakarta"}
    };

    for (int i = 0; i < 5; i++)
    {
        adrTurnamen node = alokasiTurnamen(data[i]);
        insertLastTurnamen(l, node);
    }
}

//ngisi list tim pakai 6 data dummy, poin dan menang masih 0
void dummyTim(listTim &l)
{
    const infoTim data[6] = {
        {"TIM01", "Phoenix_Force",  "Raka_Pratama",  5, 0, 0},
        {"TIM02", "Valkyrie_Squad", "Nadia_Putri",   5, 0, 0},
        {"TIM03", "Shadow_Wolves",  "Dimas_Anggara", 6, 0, 0},
        {"TIM04", "Cyber_Knights",  "Fajar_Nugroho", 5, 0, 0},
        {"TIM05", "Apex_Titans",    "Kevin_Wijaya",  6, 0, 0},
        {"TIM06", "Garuda_Rising",  "Sinta_Maharani",5, 0, 0}
    };

    for (int i = 0; i < 6; i++)
    {
        adrTim node = createElmTim(data[i]);
        insertLastTim(l, node);
    }
}

//nyambungin tim ke turnamen lewat 11 relasi dummy
void dummyPartisipasi(listTurnamen &l, listTim &lt)
{
    tambahPartisipasi(l, lt, "TRN01", "TIM01", "2026-02-20", "Grup_A", "Terverifikasi");
    tambahPartisipasi(l, lt, "TRN01", "TIM02", "2026-02-21", "Grup_A", "Terverifikasi");
    tambahPartisipasi(l, lt, "TRN01", "TIM03", "2026-02-22", "Grup_A", "Terverifikasi");

    tambahPartisipasi(l, lt, "TRN02", "TIM02", "2026-03-25", "Grup_B", "Terverifikasi");
    tambahPartisipasi(l, lt, "TRN02", "TIM04", "2026-03-26", "Grup_B", "Cadangan");

    tambahPartisipasi(l, lt, "TRN03", "TIM01", "2026-05-01", "Grup_A", "Terverifikasi");
    tambahPartisipasi(l, lt, "TRN03", "TIM05", "2026-05-02", "Grup_A", "Terverifikasi");

    tambahPartisipasi(l, lt, "TRN04", "TIM05", "2026-05-28", "Grup_C", "Terverifikasi");
    tambahPartisipasi(l, lt, "TRN04", "TIM06", "2026-05-29", "Grup_C", "Terverifikasi");

    tambahPartisipasi(l, lt, "TRN05", "TIM03", "2026-07-30", "Grup_B", "Terverifikasi");
    tambahPartisipasi(l, lt, "TRN05", "TIM06", "2026-08-01", "Grup_B", "Cadangan");
}

//masukin 10 pertandingan dummy ke BST sekalian update poin dan menang tim di lt
void dummyPertandingan(BST &q, listTim &lt)
{
    // urutan sengaja diacak supaya BST tidak menjadi miring
    const pertandingan data[10] = {
        buatPertandingan("MTC05", "TRN02", "Semifinal",   "TIM04", "TIM02", 13, 9),
        buatPertandingan("MTC03", "TRN01", "Final",       "TIM01", "TIM03", 1, 1),
        buatPertandingan("MTC08", "TRN04", "Final",       "TIM06", "TIM05", 2, 1),
        buatPertandingan("MTC02", "TRN01", "Penyisihan",  "TIM02", "TIM03", 0, 2),
        buatPertandingan("MTC04", "TRN02", "Final",       "TIM02", "TIM04", 13, 8),
        buatPertandingan("MTC07", "TRN04", "Penyisihan",  "TIM05", "TIM06", 2, 0),
        buatPertandingan("MTC09", "TRN05", "Penyisihan",  "TIM03", "TIM06", 3, 1),
        buatPertandingan("MTC01", "TRN01", "Penyisihan",  "TIM01", "TIM02", 2, 1),
        buatPertandingan("MTC06", "TRN03", "Final",       "TIM01", "TIM05", 1, 2),
        buatPertandingan("MTC10", "TRN05", "Final",       "TIM06", "TIM03", 2, 2)
    };

    for (int i = 0; i < 10; i++)
    {
        adrPertandingan node = alokasiPertandingan(data[i]);
        insertPertandingan(q, node);
        terapkanHasil(lt, data[i]);
    }
}

//manggil semua fungsi dummy sekaligus, totalnya 32 data
void loadDummy(listTurnamen &LT, listTim &LTim, BST &T)
{
    dummyTurnamen(LT);
    dummyTim(LTim);
    dummyPartisipasi(LT, LTim);
    dummyPertandingan(T, LTim);
}