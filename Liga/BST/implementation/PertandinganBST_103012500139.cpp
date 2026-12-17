#include "../../BST/header/pertandinganBST.h"

//nentuin pemenang dari skor, isi x.pemenang pakai idTim yang menang atau "Seri"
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

//ngebandingin idPertandingan left sama right, true kalau left lebih kecil (urutan BST)
bool isBeforePertandingan(pertandingan left, pertandingan right)
{
    return left.idPertandingan < right.idPertandingan;
}

//ngecek BST kosong atau nggak, true kalau root masih null
bool isEmptyBST(BST q)
{
    return q.root == nullptr;
}

//bikin BST kosong, root diisi null
void createBST(BST &q)
{
    q.root = nullptr;
}

//bikin node pertandingan baru dari info x, anak kiri dan kanan null
adrPertandingan alokasiPertandingan(pertandingan x)
{
    adrPertandingan p = new nodePertandingan;
    p->info = x;
    p->left = nullptr;
    p->right = nullptr;
    return p;
}

//hapus node p dari memori terus p di-null-in
void dealokasiPertandingan(adrPertandingan &p)
{
    if (p != nullptr)
    {
        delete p;
        p = nullptr;
    }
}

//nyari node berdasarkan idPertandingan, geser kiri/kanan sesuai urutan BST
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

//nyisipin node p ke BST sesuai idPertandingan, kalau id udah ada nggak dimasukin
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

//hapus node p dari BST, kalau punya dua anak diganti isinya pakai successor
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


