#ifndef GRAPH_H_108092500012
#define GRAPH_H_108092500012

/* Graf berarah dan berbobot, multi linked-list
   Modul 11 Struktur Data - "Graph" (Tugas Pendahuluan)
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

/* Bantu: cetak representasi graf (vertex beserta edge-nya) */
void printGraph_108092500012(graph G);

#endif
