#include "dummy.h"

namespace
{
    void appendPartisipasi(listTurnamen &LT, listTim &LTim, const string &idTurnamen, const string &idTim, const string &tanggalPendaftaran, const string &grup, const string &statusPeserta){
        adrTurnamen parent = findTurnamen(LT, idTurnamen);
        adrTim child = findTim(LTim, idTim);
        if (parent != nullptr && child != nullptr) {
            infoPartisipasi info = {tanggalPendaftaran, grup, statusPeserta};
            adrPartisipasi node = createElmPartisipasi(info, child);
            insertLastPartisipasi(parent->daftarPartisipasi, node);
        }
    }
    pertandingan makePertandingan(const string &idPertandingan, const string &idTurnamen, const string &babak, const string &idTim1, const string &idTim2, int skorTim1, int skorTim2){
        pertandingan info;
        info.idPertandingan = idPertandingan;
        info.idTurnamen = idTurnamen;
        info.babak = babak;
        info.idTim1 = idTim1;
        info.idTim2 = idTim2;
        info.skorTim1 = skorTim1;
        info.skorTim2 = skorTim2;
        info.pemenang = "";
        tentukanPemenang(info);
        return info;
    }
}

void dummyTurnamen(listTurnamen &l)
{
    const infoTurnamen data[] = {
        {"TRN01", "Nusantara_Esports_Cup", "Mobile_Legends", "2026-03-10", "Jakarta"},
        {"TRN02", "Garuda_Valorant_Open", "Valorant", "2026-04-15", "Bandung"},
        {"TRN03", "Borneo_PUBG_Series", "PUBG_Mobile", "2026-05-20", "Balikpapan"},
        {"TRN04", "Java_Dota_Clash", "Dota_2", "2026-06-12", "Surabaya"},
        {"TRN05", "Merdeka_Arena_Championship", "Mobile_Legends", "2026-08-17", "Yogyakarta"}
    };
    for (int i = 0; i < 5; i++) {
        adrTurnamen node = alokasiTurnamen(data[i]);
        insertLastTurnamen(l, node);
    }
}

void dummyTim(listTim &l){
    const infoTim data[] = {
        {"TIM01", "Phoenix_Force", "Raka_Pratama", 5, 120, 4},
        {"TIM02", "Valkyrie_Squad", "Nadia_Putri", 5, 95, 3},
        {"TIM03", "Shadow_Wolves", "Dimas_Anggara", 6, 150, 5},
        {"TIM04", "Cyber_Knights", "Fajar_Nugroho", 5, 80, 2},
        {"TIM05", "Apex_Titans", "Kevin_Wijaya", 6, 110, 4}
    };
    for (int i = 0; i < 5; i++) {
        adrTim node = createElmTim(data[i]);
        insertLastTim(l, node);
    }
}

void dummyPartisipasi(listTurnamen &l, listTim &lt){
    adrTurnamen parent = l.first;
    while (parent != nullptr) {
        createlistPartisipasi(parent->daftarPartisipasi);
        parent = parent->next;
    }
    appendPartisipasi(l, lt, "TRN01", "TIM01", "2026-02-20", "Grup_A", "Terverifikasi");
    appendPartisipasi(l, lt, "TRN01", "TIM03", "2026-02-21", "Grup_A", "Terverifikasi");
    appendPartisipasi(l, lt, "TRN02", "TIM02", "2026-03-25", "Grup_B", "Terverifikasi");
    appendPartisipasi(l, lt, "TRN02", "TIM03", "2026-03-26", "Grup_B", "Terverifikasi");
    appendPartisipasi(l, lt, "TRN03", "TIM01", "2026-05-01", "Grup_A", "Terverifikasi");
    appendPartisipasi(l, lt, "TRN03", "TIM04", "2026-05-02", "Grup_A", "Cadangan");
    appendPartisipasi(l, lt, "TRN04", "TIM05", "2026-05-28", "Grup_C", "Terverifikasi");
    appendPartisipasi(l, lt, "TRN05", "TIM02", "2026-07-30", "Grup_B", "Terverifikasi");
    appendPartisipasi(l, lt, "TRN04", "TIM01", "2026-05-29", "Grup_C", "Terverifikasi");
    appendPartisipasi(l, lt, "TRN05", "TIM03", "2026-08-01", "Grup_B", "Terverifikasi");
}

void dummyPertandingan(BST &q){
    const pertandingan data[] = {
        makePertandingan("MTC05", "TRN01", "Perempat_Final", "TIM01", "TIM03", 2, 1),
        makePertandingan("MTC03", "TRN01", "Semifinal", "TIM01", "TIM02", 2, 0),
        makePertandingan("MTC07", "TRN02", "Penyisihan", "TIM02", "TIM03", 13, 10),
        makePertandingan("MTC02", "TRN02", "Semifinal", "TIM02", "TIM04", 13, 8),
        makePertandingan("MTC04", "TRN03", "Penyisihan", "TIM01", "TIM04", 1, 2),
        makePertandingan("MTC06", "TRN03", "Final", "TIM04", "TIM05", 2, 1),
        makePertandingan("MTC08", "TRN04", "Penyisihan", "TIM05", "TIM01", 0, 2),
        makePertandingan("MTC01", "TRN05", "Penyisihan", "TIM02", "TIM03", 1, 2),
        makePertandingan("MTC09", "TRN04", "Final", "TIM01", "TIM03", 2, 1),
        makePertandingan("MTC10", "TRN05", "Final", "TIM03", "TIM05", 3, 2)
    };

    for (int i = 0; i < 10; i++) {
        adrPertandingan node = alokasiPertandingan(data[i]);
        insertPertandingan(q, node);
    }
}
