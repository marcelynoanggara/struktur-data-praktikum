#ifndef TREE_H_INCLUDED
#define TREE_H_INCLUDED

#include <stdio.h>
#include <stdlib.h>

typedef int infotype;
typedef struct node *adrNode;

typedef struct node {
    infotype info;
    adrNode left, right;
} Node;

adrNode newNode(infotype x);
/* mengembalikan alamat dari suatu node hasil alokasi, dengan info adalah
   x dan left dan right adalah NULL */

adrNode findNode(adrNode root, infotype x);
/* mengembalikan alamat dari node yang memiliki info sama dengan x, atau
   NULL apabila tidak ditemukan.
   Catatan: implementasikan secara REKURSIF */

void insertNode(adrNode &root, adrNode p);
/* I.S. terdefinisi root dari BST (mungkin NULL), dan pointer p yang
        berisi alamat node yang mau ditambahkan pada BST
   F.S. elemen yang ditunjuk oleh p ditambahkan sebagai node dari BST
   Catatan: implementasikan secara REKURSIF */

void printPreOrder(adrNode root);
/* I.S. terdefinisi root dari BST (mungkin NULL)
   F.S. menampilkan node dari BST secara Preorder atau dengan urutan
        root, left dan right
   Catatan: implementasikan secara REKURSIF */

void printDescendant(adrNode root, infotype x);
/* I.S. terdefinisi suatu root dari BST (mungkin NULL), dan infotype x
   F.S. menampilkan subtree atau keturunan dari node yang memiliki info
        x. Catatan: implementasikan secara REKURSIF */

int sumNode(adrNode root);
/* mengembalikan hasil penjumlahan semua info node yang terdapat pada
   BST. Catatan: implementasikan secara REKURSIF */

int countLeaves(adrNode root);
/* mengembalikan banyaknya daun atau node yang tidak memiliki anak dari
   BST. Catatan: implementasikan secara REKURSIF */

int heightTree(adrNode root);
/* mengembalikan banyaknya edge dari suatu root menuju daun yang terjauh.
   Catatan: implementasikan secara REKURSIF */

void printInOrder(adrNode root);
/* I.S. terdefinisi root dari BST (mungkin NULL)
   F.S. menampilkan node dari BST secara InOrder atau dengan urutan
        left, root dan right */

void printPostOrder(adrNode root);
/* I.S. terdefinisi root dari BST (mungkin NULL)
   F.S. menampilkan node dari BST secara PostOrder atau dengan urutan
        left, right dan root */

void printLeftMostNode(adrNode root);
/* I.S. terdefinisi suatu root dari BST (mungkin NULL)
   F.S. menampilkan node paling kiri dari BST
   Catatan: implementasikan secara REKURSIF */

void printRightMostNode(adrNode root);
/* I.S. terdefinisi suatu root dari BST (mungkin NULL)
   F.S. menampilkan node paling kanan dari BST
   Catatan: implementasikan secara REKURSIF */

int countNode(adrNode root);
/* mengembalikan banyaknya node yang terdapat pada BST.
   Catatan: implementasikan secara REKURSIF */

/* ----- tambahan soal 3 ----- */

void printAncestor(adrNode root, infotype x);
/* I.S. terdefinisi suatu root dari BST (mungkin NULL), dan infotype x
   F.S. menampilkan ancestor atau leluhur dari node dengan info x,
        tampilkan dari node ke atas menuju root
   Catatan: implementasikan secara REKURSIF */

int countInternalNode(adrNode root);
/* mengembalikan banyaknya node selain root yang minimal memiliki satu
   anak dari BST */

int depthNode(adrNode root, infotype n);
/* mengembalikan banyaknya edge dari suatu root menuju suatu node n.
   Catatan: implementasikan secara REKURSIF */

int levelNode(adrNode root, infotype n);
/* mengembalikan 1 + kedalaman dari suatu node n dari root */

#endif // TREE_H_INCLUDED
