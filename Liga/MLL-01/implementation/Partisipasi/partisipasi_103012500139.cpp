#include "../../header/partisipasi.h"

void insertLastPartisipasi(listPartisipasi &l,adrPartisipasi p){
   adrPartisipasi q;
    if(isEmptyPartisipasi(l)){
        insertFirstPartisipasi(l,p);
    }else{
        q = l.first;
        while(q->next != nullptr){
            q = q->next;
        }
        q->next = p;
    }
}

void deleteFirstPartisipasi(listPartisipasi &l,adrPartisipasi &p){
    if(!isEmptyPartisipasi(l)){
        p = l.first;
        l.first = l.first->next;
        p->next = nullptr;
    }
}

void deleteLastPartisipasi(listPartisipasi &l,adrPartisipasi &p){
   adrPartisipasi q;
    if(!isEmptyPartisipasi(l)){
        p = l.first;

        if(p->next == nullptr){
            l.first = nullptr;
        }else{
            while(p->next != nullptr){
                q = p;
                p = p->next;
            }

            q->next = nullptr;
        }
    }
}

void deleteAfterPartisipasi(listPartisipasi &l,adrPartisipasi prec,adrPartisipasi &p){
    if(prec != nullptr && prec->next != nullptr){
        p = prec->next;
        prec->next = p->next;
        p->next = nullptr;
    }
}

void showPartisipasi(listPartisipasi l){
   adrPartisipasi p;

    p = l.first;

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
    getline(cin,x.tanggalPendaftaran);
    cout << "Grup : ";
    getline(cin,x.grup);
    cout << "Status Peserta : ";
    getline(cin,x.statusPeserta);
    return x;
}
