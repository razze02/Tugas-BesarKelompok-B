#include "partisipasi.h"
#include <iostream>

using namespace std;



bool isEmpty(listPartisipasi l){
    return (l.first == nullptr);
}

void createListPartisipasi(listPartisipasi &l){
    l.first = nullptr;
}

addressPartisipasi createElmPartisipasi(infoPartisipasi x, addressTim q){
    addressPartisipasi p;

    p = new elmPartisipasi;

    p->info = x;
    p->child = q;
    p->next = nullptr;

    return p;
}

void deleteElmPartisipasi(addressPartisipasi &p){
    if(p != nullptr){
        delete p;
        p = nullptr;
    }
}

addressPartisipasi findPartisipasi(listPartisipasi l, string idTim){
    addressPartisipasi p;

    p = l.first;

    while(p != nullptr){
        if(p->child->info.idTim == idTim){
            return p;
        }

        p = p->next;
    }

    return nullptr;
}

void insertFirstPartisipasi(listPartisipasi &l, addressPartisipasi p){
    p->next = l.first;
    l.first = p;
}

void insertAfterPartisipasi(listPartisipasi &l, addressPartisipasi prec, addressPartisipasi p){
    if(prec != nullptr){
        p->next = prec->next;
        prec->next = p;
    }
}

void insertLastPartisipasi(listPartisipasi &l, addressPartisipasi p){
    addressPartisipasi q;

    if(isEmpty(l)){
        insertFirstPartisipasi(l,p);
    }else{
        q = l.first;

        while(q->next != nullptr){
            q = q->next;
        }

        q->next = p;
    }
}

void deleteFirstPartisipasi(listPartisipasi &l, addressPartisipasi &p){
    if(!isEmpty(l)){
        p = l.first;
        l.first = l.first->next;
        p->next = nullptr;
    }
}

void deleteLastPartisipasi(listPartisipasi &l, addressPartisipasi &p){
    addressPartisipasi q;

    if(!isEmpty(l)){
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

void deleteAfterPartisipasi(listPartisipasi &l, addressPartisipasi prec, addressPartisipasi &p){
    if(prec != nullptr && prec->next != nullptr){
        p = prec->next;
        prec->next = p->next;
        p->next = nullptr;
    }
}

void showPartisipasi(listPartisipasi l){
    addressPartisipasi p;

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
