#include "../../BST/header/pertandinganBST.h"

// fungsi tambahan buat bantu
static void cetakNode(adrPertandingan p)
{
    cout << "ID Pertandingan : " << p->info.idPertandingan << endl;
    cout << "ID Turnamen     : " << p->info.idTurnamen << endl;
    cout << "Babak           : " << p->info.babak << endl;
    cout << "ID Tim 1        : " << p->info.idTim1 << endl;
    cout << "ID Tim 2        : " << p->info.idTim2 << endl;
    cout << "Skor Tim 1      : " << p->info.skorTim1 << endl;
    cout << "Skor Tim 2      : " << p->info.skorTim2 << endl;
    cout << "Pemenang        : " << p->info.pemenang << endl;
    cout << "-----------------------------" << endl;
}

//Menghapus data pertandingan berdasarkan ID pertandingan.
void deletePertandinganById(BST &q, string idPertandingan)
{
    adrPertandingan p = findPertandingan(q, idPertandingan);
    if (p != nullptr)
    {
        deleteNodePertandingan(q, p);
    }
}

//Menampilkan data pertandingan menggunakan traversal InOrder (kiri, root, kanan).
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

//Menampilkan data pertandingan menggunakan traversal PreOrder (root, kiri, kanan).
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

//Menampilkan data pertandingan menggunakan traversal PostOrder (kiri, kanan, root).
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

//Mencari node pertandingan dengan nilai ID terkecil dalam BST.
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

//Mencari node pertandingan dengan nilai ID terbesar dalam BST.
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

//Menghitung tinggi atau kedalaman Binary Search Tree.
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

//Menghitung jumlah seluruh node yang terdapat dalam Binary Search Tree.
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

//Meminta pengguna memasukkan data pertandingan dan menentukan pemenang berdasarkan skor.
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
