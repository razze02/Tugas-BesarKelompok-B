#include "../../header/partisipasi.h"
#include <iostream>

using namespace std;
bool isEmpty(listPartisipasi lp){
    return (lp.first == nullptr);
}

void createListPartisipasi(listPartisipasi &lp){
    lp.first = nullptr;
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

adrPartisipasi findPartisipasi(listPartisipasi lp, string idTim){
    adrPartisipasi p;

    p = lp.first;

    while(p != nullptr){
        if(p->child->info.idTim == idTim){
            return p;
        }

        p = p->next;
    }

    return nullptr;
}

void insertFirstPartisipasi(listPartisipasi &lp, adrPartisipasi p){
    p->next = lp.first;
    lp.first = p;
}

void insertAfterPartisipasi(listPartisipasi &lp, adrPartisipasi prec, adrPartisipasi p){
    if(prec != nullptr){
        p->next = prec->next;
        prec->next = p;
    }
}

