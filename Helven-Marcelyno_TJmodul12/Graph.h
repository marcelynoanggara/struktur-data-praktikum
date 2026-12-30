#ifndef GRAPH_H_108092500012
#define GRAPH_H_108092500012

/* Graf berarah dan berbobot, multi linked-list
   Modul 11 Struktur Data - "Graph"
   Helven Marcelyno Aldy Dwy Anggara - 108092500012 - IT-08-02 */

typedef struct vertex* adrVertex;
typedef struct edge* adrEdge;

typedef struct vertex {
    char idVertex;
    adrVertex nextVertex;
    adrEdge firstEdge;
} vertex;

typedef struct edge {
    char destVertexID;
    int weight;
    adrEdge nextEdge;
} edge;

typedef struct graph {
    adrVertex firstVertex;
} graph;

/* --- Tugas Pendahuluan --- */
void createVertex_108092500012(char newVertexID, adrVertex& v);
void initGraph_108092500012(graph& G);
void addVertex_108092500012(graph& G, char newVertexID);
void buildGraph_108092500012(graph& G);

/* --- Tugas Jurnal --- */
adrVertex searchVertex_108092500012(graph G, char IDSimpul);
void createEdge_108092500012(char IDSimpulTujuan, int bobot, adrEdge& e);
void addEdge_108092500012(graph& G, char IDSimpulAsal, char IDSimpulTujuan, int bobot);
int outDegree_108092500012(graph G, char IDSimpul);
int inDegree_108092500012(graph G, char IDSimpul);
int degree_108092500012(graph G, char IDSimpul);

/* Bantu: cetak representasi graf (vertex beserta edge-nya) */
void printGraph_108092500012(graph G);

#endif
