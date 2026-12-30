#include <iostream>
#include "Graph.h"

/* createVertex: alokasi satu simpul baru v.
   idVertex(v) = newVertexID, nextVertex(v) = nil, firstEdge(v) = nil */
void createVertex_108092500012(char newVertexID, adrVertex& v) {
    v = new vertex;
    v->idVertex = newVertexID;
    v->nextVertex = nullptr;
    v->firstEdge = nullptr;
}

/* initGraph: graf kosong, firstVertex(G) = nil */
void initGraph_108092500012(graph& G) {
    G.firstVertex = nullptr;
}

/* addVertex: tambah simpul baru di AKHIR list vertex (insert-last),
   supaya urutan vertex A, B, C, D, E sama seperti pada soal */
void addVertex_108092500012(graph& G, char newVertexID) {
    adrVertex v;
    createVertex_108092500012(newVertexID, v);
    if (G.firstVertex == nullptr) {
        G.firstVertex = v;
    } else {
        adrVertex p = G.firstVertex;
        while (p->nextVertex != nullptr) {
            p = p->nextVertex;
        }
        p->nextVertex = v;
    }
}

/* buildGraph: baca ID vertex (huruf A..Z) dari masukan sampai
   diterima character yang bukan huruf (atau akhir masukan).
   Graf hasil belum punya busur.
   (Hasil baca cin harus dicek: kalau gagal di EOF, ID tidak berubah,
   jadi tanpa cek ini loop tidak pernah berhenti.) */
void buildGraph_108092500012(graph& G) {
    initGraph_108092500012(G);
    char ID;
    while (std::cin >> ID && ID >= 'A' && ID <= 'Z') {
        addVertex_108092500012(G, ID);
    }
}

/* printGraph: cetak tiap vertex beserta edge keluarnya */
void printGraph_108092500012(graph G) {
    adrVertex v = G.firstVertex;
    while (v != nullptr) {
        std::cout << v->idVertex << " ->";
        adrEdge p = v->firstEdge;
        if (p == nullptr) {
            std::cout << " (tidak ada edge)";
        }
        while (p != nullptr) {
            std::cout << " " << p->destVertexID << "(" << p->weight << ")";
            p = p->nextEdge;
        }
        std::cout << std::endl;
        v = v->nextVertex;
    }
}
