#include <iostream>
#include "Graph.h"

/* Uji: bangun graf dari soal (vertex A, B, C, D, E),
   panggil addEdge sampai terbentuk representasi pada soal,
   lalu cetak graf dan derajat tiap simpul.
   Jalankan:  echo ABCDE | ./graph  (karakter bukan huruf mengakhiri input) */

int main() {
    graph G;
    buildGraph_108092500012(G);

    addEdge_108092500012(G, 'A', 'C', 12);
    addEdge_108092500012(G, 'A', 'D', 60);
    addEdge_108092500012(G, 'B', 'A', 10);
    addEdge_108092500012(G, 'C', 'B', 20);
    addEdge_108092500012(G, 'C', 'D', 32);
    addEdge_108092500012(G, 'E', 'A', 7);

    printGraph_108092500012(G);

    const char ids[] = {'A', 'B', 'C', 'D', 'E'};
    for (char id : ids) {
        std::cout << id << ": out=" << outDegree_108092500012(G, id)
                  << " in=" << inDegree_108092500012(G, id)
                  << " degree=" << degree_108092500012(G, id) << std::endl;
    }
    return 0;
}
