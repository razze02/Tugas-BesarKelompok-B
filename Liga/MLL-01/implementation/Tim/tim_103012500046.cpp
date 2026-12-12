#include "MLL-01/header/tim.h"
bool isEmpty(listTim ltm){
    return (ltm.first == nullptr);
}

void createlistTim(listTim &ltm){
    ltm.first = nullptr;
}

adrTim createElmTim(infoTim x){
    adrTim p;

    p = new elmTim;

    p->info = x;
    p->next = nullptr;

    return p;
}

void deleteElmTim(adrTim &p){
    if(p != nullptr){
        delete p;
        p = nullptr;
    }
}

adrTim findTim(listTim ltm, string idTim){
    adrTim p;

    p = ltm.first;

    while(p != nullptr){
        if(p->info.idTim == idTim){
            return p;
        }

        p = p->next;
    }

    return nullptr;
}

void insertFirstTim(listTim &ltm, adrTim p){
    p->next = ltm.first;
    ltm.first = p;
}

void insertAfterTim(listTim &ltm, adrTim prec, adrTim p){
    if(prec != nullptr){
        p->next = prec->next;
        prec->next = p;
    }
}

void insertLastTim(listTim &ltm, adrTim p){
    adrTim q;

    if(isEmpty(ltm)){
        insertFirstTim(ltm,p);
    }
    else{
        q = ltm.first;

        while(q->next != nullptr){
            q = q->next;
        }

        q->next = p;
    }
}

void deleteFirstTim(listTim &ltm, adrTim &p){
    if(!isEmpty(ltm)){
        p = ltm.first;
        ltm.first = ltm.first->next;
        p->next = nullptr;
    }
}

void deleteLastTim(listTim &ltm, adrTim &p){
    adrTim q;

    if(!isEmpty(ltm)){
        if(ltm.first->next == nullptr){
            p = ltm.first;
            ltm.first = nullptr;
        }
        else{
            q = ltm.first;

            while(q->next->next != nullptr){
                q = q->next;
            }

            p = q->next;
            q->next = nullptr;
        }
    }
}

void deleteAfterTim(listTim &ltm, adrTim prec, adrTim &p){
    if(prec != nullptr && prec->next != nullptr){
        p = prec->next;
        prec->next = p->next;
        p->next = nullptr;
    }
}

void showTim(listTim ltm){
    adrTim p;

    p = ltm.first;

    while(p != nullptr){
        cout << "ID Tim          : " << p->info.idTim << endl;
        cout << "Nama Tim        : " << p->info.namaTim << endl;
        cout << "Nama Kapten     : " << p->info.namaKapten << endl;
        cout << "Jumlah Anggota  : " << p->info.jumlahAnggota << endl;
        cout << "Poin            : " << p->info.poin << endl;
        cout << "Jumlah Menang   : " << p->info.jumlahMenang << endl;
        cout << endl;

        p = p->next;
    }
}

infoTim inputTim(){
    infoTim x;
    cout << "ID Tim : ";
    cin >> x.idTim;
    cout << "Nama Tim : ";
    cin >> x.namaTim;
    cout << "Nama Kapten : ";
    cin >> x.namaKapten;
    cout << "Jumlah Anggota : ";
    cin >> x.jumlahAnggota;
    x.poin = 0;
    x.jumlahMenang = 0;
    return x;
}


