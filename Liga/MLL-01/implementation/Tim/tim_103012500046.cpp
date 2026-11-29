#include "tim.h"



bool isEmpty(listTim l){
    return (l.first == nullptr);
}

void createlistTim(listTim &l){
    l.first = nullptr;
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

adrTim findTim(listTim l, string idTim){
    adrTim p;

    p = l.first;

    while(p != nullptr){
        if(p->info.idTim == idTim){
            return p;
        }

        p = p->next;
    }

    return nullptr;
}

void insertFirstTim(listTim &l, adrTim p){
    p->next = l.first;
    l.first = p;
}

void insertAfterTim(listTim &l, adrTim prec, adrTim p){
    if(prec != nullptr){
        p->next = prec->next;
        prec->next = p;
    }
}

void insertLastTim(listTim &l, adrTim p){
    adrTim q;

    if(isEmpty(l)){
        insertFirstTim(l,p);
    }
    else{
        q = l.first;

        while(q->next != nullptr){
            q = q->next;
        }

        q->next = p;
    }
}

void deleteFirstTim(listTim &l, adrTim &p){
    if(!isEmpty(l)){
        p = l.first;
        l.first = l.first->next;
        p->next = nullptr;
    }
}

void deleteLastTim(listTim &l, adrTim &p){
    adrTim q;

    if(!isEmpty(l)){
        if(l.first->next == nullptr){
            p = l.first;
            l.first = nullptr;
        }
        else{
            q = l.first;

            while(q->next->next != nullptr){
                q = q->next;
            }

            p = q->next;
            q->next = nullptr;
        }
    }
}

void deleteAfterTim(listTim &l, adrTim prec, adrTim &p){
    if(prec != nullptr && prec->next != nullptr){
        p = prec->next;
        prec->next = p->next;
        p->next = nullptr;
    }
}

void showTim(listTim l){
    adrTim p;

    p = l.first;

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
    getline(cin, x.idTim);

    cout << "Nama Tim : ";
    getline(cin, x.namaTim);

    cout << "Nama Kapten : ";
    getline(cin, x.namaKapten);

    cout << "Jumlah Anggota : ";
    cin >> x.jumlahAnggota;

    x.poin = 0;
    x.jumlahMenang = 0;

    cin.ignore();

    return x;
}


