#include "../../BST/header/pertandinganBST.h"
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
        BST kiri, kanan;
        kiri.root = q.root->left;
        kanan.root = q.root->right;

        printInOrder(kiri);
        cetakNode(q.root);
        printInOrder(kanan);
    }
}

void printPreOrder(BST q)
{
    if (q.root != nullptr)
    {
        BST kiri, kanan;
        kiri.root = q.root->left;
        kanan.root = q.root->right;

        cetakNode(q.root);
        printPreOrder(kiri);
        printPreOrder(kanan);
    }
}

void printPostOrder(BST q)
{
    if (q.root != nullptr)
    {
        BST kiri, kanan;
        kiri.root = q.root->left;
        kanan.root = q.root->right;

        printPostOrder(kiri);
        printPostOrder(kanan);
        cetakNode(q.root);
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

    BST kiri, kanan;
    kiri.root = q.root->left;
    kanan.root = q.root->right;

    int tinggiKiri = heightBST(kiri);
    int tinggiKanan = heightBST(kanan);

    if (tinggiKiri > tinggiKanan)
    {
        return tinggiKiri + 1;
    }
    return tinggiKanan + 1;
}

int countNodeBST(BST q)
{
    if (q.root == nullptr)
    {
        return 0;
    }

    BST kiri, kanan;
    kiri.root = q.root->left;
    kanan.root = q.root->right;

    return 1 + countNodeBST(kiri) + countNodeBST(kanan);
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
