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

/* searchVertex: cari vertex ber-ID IDSimpul, kirim alamatnya,
   atau NIL (nullptr) kalau tidak ditemukan */
adrVertex searchVertex_108092500012(graph G, char IDSimpul) {
    adrVertex p = G.firstVertex;
    while (p != nullptr && p->idVertex != IDSimpul) {
        p = p->nextVertex;
    }
    return p;
}

/* createEdge: alokasi satu edge baru e.
   destVertexID(e) = IDSimpulTujuan, weight(e) = bobot, nextEdge(e) = nil */
void createEdge_108092500012(char IDSimpulTujuan, int bobot, adrEdge& e) {
    e = new edge;
    e->destVertexID = IDSimpulTujuan;
    e->weight = bobot;
    e->nextEdge = nullptr;
}

/* addEdge: tambah busur dari IDSimpulAsal ke IDSimpulTujuan.
   Edge baru dipasang di AKHIR list edge simpul asal (insert-last). */
void addEdge_108092500012(graph& G, char IDSimpulAsal, char IDSimpulTujuan, int bobot) {
    adrVertex v = searchVertex_108092500012(G, IDSimpulAsal);
    if (v != nullptr) {
        adrEdge e;
        createEdge_108092500012(IDSimpulTujuan, bobot, e);
        if (v->firstEdge == nullptr) {
            v->firstEdge = e;
        } else {
            adrEdge p = v->firstEdge;
            while (p->nextEdge != nullptr) {
                p = p->nextEdge;
            }
            p->nextEdge = e;
        }
    }
}

/* outDegree: banyak edge yang KELUAR dari simpul IDSimpul */
int outDegree_108092500012(graph G, char IDSimpul) {
    adrVertex v = searchVertex_108092500012(G, IDSimpul);
    int count = 0;
    if (v != nullptr) {
        adrEdge p = v->firstEdge;
        while (p != nullptr) {
            count++;
            p = p->nextEdge;
        }
    }
    return count;
}

/* inDegree: banyak edge yang MASUK ke simpul IDSimpul
   (dicek dari list edge semua vertex) */
int inDegree_108092500012(graph G, char IDSimpul) {
    int count = 0;
    adrVertex v = G.firstVertex;
    while (v != nullptr) {
        adrEdge p = v->firstEdge;
        while (p != nullptr) {
            if (p->destVertexID == IDSimpul) {
                count++;
            }
            p = p->nextEdge;
        }
        v = v->nextVertex;
    }
    return count;
}

/* degree: derajat simpul pada graf berarah = out-degree + in-degree */
int degree_108092500012(graph G, char IDSimpul) {
    return outDegree_108092500012(G, IDSimpul) + inDegree_108092500012(G, IDSimpul);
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
