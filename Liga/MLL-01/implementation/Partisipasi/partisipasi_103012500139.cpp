#include "../../header/partisipasi.h"

void insertLastPartisipasi(listPartisipasi &lp,adrPartisipasi p){
   adrPartisipasi q;
    if(isEmptyPartisipasi(lp)){
        insertFirstPartisipasi(lp,p);
    }else{
        q = lp.first;
        while(q->next != nullptr){
            q = q->next;
        }
        q->next = p;
    }
}

void deleteFirstPartisipasi(listPartisipasi &lp,adrPartisipasi &p){
    if(!isEmptyPartisipasi(lp)){
        p = lp.first;
        lp.first = lp.first->next;
        p->next = nullptr;
    }
}

void deleteLastPartisipasi(listPartisipasi &lp,adrPartisipasi &p){
   adrPartisipasi q;
    if(!isEmptyPartisipasi(lp)){
        p = lp.first;

        if(p->next == nullptr){
            lp.first = nullptr;
        }else{
            while(p->next != nullptr){
                q = p;
                p = p->next;
            }

            q->next = nullptr;
        }
    }
}

void deleteAfterPartisipasi(listPartisipasi &lp,adrPartisipasi prec,adrPartisipasi &p){
    if(prec != nullptr && prec->next != nullptr){
        p = prec->next;
        prec->next = p->next;
        p->next = nullptr;
    }
}

void showPartisipasi(listPartisipasi lp){
   adrPartisipasi p;
    p = lp.first;
    while(p != nullptr){
        cout << "Tanggal Pendaftaran : " << p->info.tanggalPendaftaran << endl;
        cout << "Grup                : " << p->info.grup << endl;
        cout << "Status Peserta      : " << p->info.statusPeserta << endl;
        cout << endl;
        p = p->next;
    }
}

infoPartisipasi inputPartisipasi(){
    infoPartisipasi x;
    cout << "Tanggal Pendaftaran : ";
    cin >> x.tanggalPendaftaran;
    cout << "Grup : ";
    cin >> x.grup;
    cout << "Status Peserta : ";
    cin >> x.statusPeserta;
    return x;
}
