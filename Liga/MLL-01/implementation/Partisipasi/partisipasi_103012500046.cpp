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

