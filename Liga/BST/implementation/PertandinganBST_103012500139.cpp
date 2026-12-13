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

void tentukanPemenang(pertandingan &x)
{
    if (x.skorTim1 > x.skorTim2)
    {
        x.pemenang = x.idTim1;
    }
    else if (x.skorTim1 < x.skorTim2)
    {
        x.pemenang = x.idTim2;
    }
    else
    {
        x.pemenang = "Seri";
    }
}

bool isBeforePertandingan(pertandingan left, pertandingan right)
{
    return left.idPertandingan < right.idPertandingan;
}

bool isEmptyBST(BST q)
{
    return q.root == nullptr;
}

void createBST(BST &q)
{
    q.root = nullptr;
}

adrPertandingan alokasiPertandingan(pertandingan x)
{
    adrPertandingan p = new nodePertandingan;
    p->info = x;
    p->left = nullptr;
    p->right = nullptr;
    return p;
}

void dealokasiPertandingan(adrPertandingan &p)
{
    if (p != nullptr)
    {
        delete p;
        p = nullptr;
    }
}

adrPertandingan findPertandingan(BST q, string idPertandingan)
{
    adrPertandingan p = q.root;
    while (p != nullptr && p->info.idPertandingan != idPertandingan)
    {
        if (idPertandingan < p->info.idPertandingan)
        {
            p = p->left;
        }
        else
        {
            p = p->right;
        }
    }
    return p;
}

void insertPertandingan(BST &q, adrPertandingan p)
{
    if (p == nullptr)
    {
        return;
    }

    p->left = nullptr;
    p->right = nullptr;

    if (isEmptyBST(q))
    {
        q.root = p;
        return;
    }

    adrPertandingan current = q.root;
    adrPertandingan parent = nullptr;

    while (current != nullptr)
    {
        parent = current;
        if (isBeforePertandingan(p->info, current->info))
        {
            current = current->left;
        }
        else if (isBeforePertandingan(current->info, p->info))
        {
            current = current->right;
        }
        else
        {
            return;   // ID sudah ada, tidak disisipkan
        }
    }

    if (isBeforePertandingan(p->info, parent->info))
    {
        parent->left = p;
    }
    else
    {
        parent->right = p;
    }
}

void deleteNodePertandingan(BST &q, adrPertandingan &p)
{
    if (p == nullptr)
    {
        return;
    }

    adrPertandingan current = q.root;
    adrPertandingan parent = nullptr;

    while (current != nullptr && current != p)
    {
        parent = current;
        if (p->info.idPertandingan < current->info.idPertandingan)
        {
            current = current->left;
        }
        else
        {
            current = current->right;
        }
    }

    if (current == nullptr)
    {
        return;
    }

    if (current->left != nullptr && current->right != nullptr)
    {
        // dua anak: ganti isi dengan successor (minimum subtree kanan)
        adrPertandingan successorParent = current;
        adrPertandingan successor = current->right;

        while (successor->left != nullptr)
        {
            successorParent = successor;
            successor = successor->left;
        }

        current->info = successor->info;

        if (successorParent == current)
        {
            successorParent->right = successor->right;
        }
        else
        {
            successorParent->left = successor->right;
        }

        dealokasiPertandingan(successor);
        p = nullptr;
        return;
    }

    adrPertandingan temp;
    if (current->left == nullptr)
    {
        temp = current->right;
    }
    else
    {
        temp = current->left;
    }

    if (parent == nullptr)
    {
        q.root = temp;
    }
    else if (parent->left == current)
    {
        parent->left = temp;
    }
    else
    {
        parent->right = temp;
    }

    dealokasiPertandingan(current);
    p = nullptr;
}


