#include "../../BST/header/pertandinganBST.h"
#include <cmath>
#include <stdexcept>

void deletePertandinganById(BST &q, string idPertandingan)
{
    adrPertandingan p = findPertandingan(q, idPertandingan);

    if (p != nullptr)
    {
        deleteNodePertandingan(q, p);
    }
}

void printInOrder(BST q)
{
    if (q.root != nullptr)
    {
        BST leftTree;
        BST rightTree;

        leftTree.root = q.root->left;
        rightTree.root = q.root->right;

        printInOrder(leftTree);

        cout << "ID Pertandingan : " << q.root->info.idPertandingan << endl;
        cout << "ID Turnamen     : " << q.root->info.idTurnamen << endl;
        cout << "Babak           : " << q.root->info.babak << endl;
        cout << "ID Tim 1        : " << q.root->info.idTim1 << endl;
        cout << "ID Tim 2        : " << q.root->info.idTim2 << endl;
        cout << "Skor Tim 1      : " << q.root->info.skorTim1 << endl;
        cout << "Skor Tim 2      : " << q.root->info.skorTim2 << endl;
        cout << "Pemenang        : " << q.root->info.pemenang << endl;
        cout << "-----------------------------" << endl;

        printInOrder(rightTree);
    }
}

void printPreOrder(BST q)
{
    if (q.root != nullptr)
    {
        cout << "ID Pertandingan : " << q.root->info.idPertandingan << endl;
        cout << "ID Turnamen     : " << q.root->info.idTurnamen << endl;
        cout << "Babak           : " << q.root->info.babak << endl;
        cout << "ID Tim 1        : " << q.root->info.idTim1 << endl;
        cout << "ID Tim 2        : " << q.root->info.idTim2 << endl;
        cout << "Skor Tim 1      : " << q.root->info.skorTim1 << endl;
        cout << "Skor Tim 2      : " << q.root->info.skorTim2 << endl;
        cout << "Pemenang        : " << q.root->info.pemenang << endl;
        cout << "-----------------------------" << endl;

        BST leftTree;
        BST rightTree;

        leftTree.root = q.root->left;
        rightTree.root = q.root->right;

        printPreOrder(leftTree);
        printPreOrder(rightTree);
    }
}

void printPostOrder(BST q)
{
    if (q.root != nullptr)
    {
        BST leftTree;
        BST rightTree;

        leftTree.root = q.root->left;
        rightTree.root = q.root->right;

        printPostOrder(leftTree);
        printPostOrder(rightTree);

        cout << "ID Pertandingan : " << q.root->info.idPertandingan << endl;
        cout << "ID Turnamen     : " << q.root->info.idTurnamen << endl;
        cout << "Babak           : " << q.root->info.babak << endl;
        cout << "ID Tim 1        : " << q.root->info.idTim1 << endl;
        cout << "ID Tim 2        : " << q.root->info.idTim2 << endl;
        cout << "Skor Tim 1      : " << q.root->info.skorTim1 << endl;
        cout << "Skor Tim 2      : " << q.root->info.skorTim2 << endl;
        cout << "Pemenang        : " << q.root->info.pemenang << endl;
        cout << "-----------------------------" << endl;
    }
}

adrPertandingan findMinPertandingan(BST q)
{
    if (isEmptyBST(q))
    {
        return nullptr;
    }

    adrPertandingan p = q.root;

    while (p->left != nullptr)
    {
        p = p->left;
    }

    return p;
}



adrPertandingan findMaxPertandingan(BST q)
{
    if (isEmptyBST(q))
    {
        return nullptr;
    }

    adrPertandingan p = q.root;

    while (p->right != nullptr)
    {
        p = p->right;
    }

    return p;
}

int heightBST(BST q)
{
    if (q.root == nullptr)
    {
        return 0;
    }

    BST leftTree;
    BST rightTree;

    leftTree.root = q.root->left;
    rightTree.root = q.root->right;

    int tinggiKiri = heightBST(leftTree);
    int tinggiKanan = heightBST(rightTree);

    if (tinggiKiri > tinggiKanan)
    {
        return tinggiKiri + 1;
    }
    else
    {
        return tinggiKanan + 1;
    }
}

int countNodeBST(BST q)
{
    if (q.root == nullptr)
    {
        return 0;
    }

    BST leftTree;
    BST rightTree;

    leftTree.root = q.root->left;
    rightTree.root = q.root->right;

    return 1 + countNodeBST(leftTree) + countNodeBST(rightTree);
}

pertandingan inputDataPertandingan()
{
    pertandingan x;

    cout << "ID Pertandingan : ";
    cin >> x.idPertandingan;

    cout << "ID Turnamen     : ";
    cin >> x.idTurnamen;

    cout << "Babak           : ";
    cin >> x.babak;

    cout << "ID Tim 1        : ";
    cin >> x.idTim1;

    cout << "ID Tim 2        : ";
    cin >> x.idTim2;

    cout << "Skor Tim 1      : ";
    cin >> x.skorTim1;

    cout << "Skor Tim 2      : ";
    cin >> x.skorTim2;

    tentukanPemenang(x);

    return x;
}

