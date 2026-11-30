#include <iostream>
#include "turnamen.h"
#include "tim.h"
#include "partisipasi.h"
#include "dummy.h"

using namespace std;

int main()
{
    listTurnamen LT;
    listTim LTim;

    createListTurnamen(LT);
    createListTim(LTim);

    dummyTurnamen(LT);
    dummyTim(LTim);
    dummyPartisipasi(LT, LTim);

    cout << "===================================" << endl;
    cout << "       SELAMAT DATANG DI LIGA.IN   " << endl;
    cout << "===================================" << endl;

    cout << endl;
    showAllTurnamen(LT);

    cout << endl;
    cout << "===========================" << endl;
    cout << "        DATA TIM           " << endl;
    cout << "===========================" << endl;

    showTim(LTim);

    cout << endl;
    cout << "===========================" << endl;
    cout << "     DATA PARTISIPASI      " << endl;
    cout << "===========================" << endl;

    adrTurnamen p = LT.first;

    while (p != NULL)
    {
        cout << "Turnamen : "
             << p->info.nama << endl;

        showPartisipasi(p->daftarPartisipasi);

        cout << endl;

        p = p->next;
    }

    return 0;
}
