#include "../../BST/header/pertandinganBST.h"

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
    if (p != nullptr)
    {
        p->left = nullptr;
        p->right = nullptr;

        if (isEmptyBST(q))
        {
            q.root = p;
        }
        else
        {
            adrPertandingan current = q.root;
            adrPertandingan parent = nullptr;

            while (current != nullptr)
            {
                parent = current;

                if (isBeforePertandingan(p->info, current->info))
                {
                    current = current->left;
                }
                else if (p->info.idPertandingan > current->info.idPertandingan)
                {
                    current = current->right;
                }
                else
                {
                    return;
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

    adrPertandingan temp;

    if (current->left == nullptr)
    {
        temp = current->right;
    }
    else if (current->right == nullptr)
    {
        temp = current->left;
    }
    else
    {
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



