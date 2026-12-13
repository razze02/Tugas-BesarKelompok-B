#include <iostream>
#include "interface.h"

using namespace std;

int main()
{
    listTurnamen LT;
    listTim LTim;
    BST T;

    createListTurnamen(LT);
    createlistTim(LTim);
    createBST(T);

    menu(LT, LTim, T);

    return 0;
}