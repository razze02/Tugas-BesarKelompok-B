#ifndef PERTANDINGANBST_H_INCLUDED
#define PERTANDINGANBST_H_INCLUDED
#include <string>
#include <iostream>
using namespace std;

struct pertandingan
{
   string idPertandingan;
   string idTurnamen;
   string babak;
   string idTim1;
   string idTim2;
   int skorTim1;
   int skorTim2;
   string pemenang;
};
typedef struct nodePertandingan *adrPertandingan;
struct nodePertandingan
{
   pertandingan info;
   adrPertandingan left;
   adrPertandingan right;
};
struct BST
{
   adrPertandingan root;
};

void tentukanPemenang(pertandingan &x);
bool isBeforePertandingan(pertandingan left, pertandingan right);
bool isEmptyBST(BST q);
void createBST(BST &q);
adrPertandingan alokasiPertandingan(pertandingan x);
void dealokasiPertandingan(adrPertandingan &p);
adrPertandingan findPertandingan(BST q, string idPertandingan);
void insertPertandingan(BST &q, adrPertandingan p);
void deleteNodePertandingan(BST &q, adrPertandingan &p);
void deletePertandinganById(BST &q, string idPertandingan);
void printInOrder(BST q);
void printPreOrder(BST q);
void printPostOrder(BST q);
adrPertandingan findMinPertandingan(BST q);
adrPertandingan findMaxPertandingan(BST q);
int heightBST(BST q);
int countNodeBST(BST q);
pertandingan inputDataPertandingan();

#endif 
