#include <iostream>
#include "Graph.h"

/* Uji: jalankan buildGraph (masukkan ABCDE lalu karakter bukan huruf),
   lalu cetak daftar vertex. Graf hasil belum punya busur.
   Jalankan:  echo ABCDE | ./graph */

int main() {
    graph G;
    buildGraph_108092500012(G);
    printGraph_108092500012(G);
    return 0;
}
