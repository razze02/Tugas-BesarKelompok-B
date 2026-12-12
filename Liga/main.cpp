#include <iostream>
#include "MLL-01/header/turnamen.h"
#include "MLL-01/header/tim.h"
#include "MLL-01/header/partisipasi.h"
#include "dummy.h"

using namespace std;

int main()
{
    listTurnamen lt;
    listTim ltm;

    createListTurnamen(lt);
    createlistTim(ltm);

    dummyTurnamen(lt);
    dummyTim(ltm);
    dummyPartisipasi(lt, ltm);

    cout << "===================================" << endl;
    cout << "       SELAMAT DATANG DI LIGA.IN   " << endl;
    cout << "===================================" << endl;

    cout << endl;
    showAllturnamen(lt);

    cout << endl;
    cout << "===========================" << endl;
    cout << "        DATA TIM           " << endl;
    cout << "===========================" << endl;

    showTim(ltm);

    cout << endl;
    cout << "===========================" << endl;
    cout << "     DATA PARTISIPASI      " << endl;
    cout << "===========================" << endl;

    adrTurnamen p = lt.first;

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
