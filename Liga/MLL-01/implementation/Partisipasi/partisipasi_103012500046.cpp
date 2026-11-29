#include "partisipasi.h"
#include <iostream>

using namespace std;



bool isEmpty(listPartisipasi l){
    return (l.first == nullptr);
}

void createListPartisipasi(listPartisipasi &l){
    l.first = nullptr;
}

adrPartisipasi createElmPartisipasi(infoPartisipasi x, adrTim q){
    adrPartisipasi p;

    p = new elmPartisipasi;

    p->info = x;
    p->child = q;
    p->next = nullptr;

    return p;
}

void deleteElmPartisipasi(adrPartisipasi &p){
    if(p != nullptr){
        delete p;
        p = nullptr;
    }
}

adrPartisipasi findPartisipasi(listPartisipasi l, string idTim){
    adrPartisipasi p;

    p = l.first;

    while(p != nullptr){
        if(p->child->info.idTim == idTim){
            return p;
        }

        p = p->next;
    }

    return nullptr;
}

void insertFirstPartisipasi(listPartisipasi &l, adrPartisipasi p){
    p->next = l.first;
    l.first = p;
}

void insertAfterPartisipasi(listPartisipasi &l, adrPartisipasi prec, adrPartisipasi p){
    if(prec != nullptr){
        p->next = prec->next;
        prec->next = p;
    }
}

