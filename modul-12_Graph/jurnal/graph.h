#ifndef GRAPH_INCLUDED
#define GRAPH_INCLUDED
#include <iostream>

using namespace std;

#define firstVertex(G) G.firstVertex
#define firstEdge(v) v->firstEdge
#define nextVertex(v) v->nextVertex
#define nextEdge(e) e->nextEdge
#define weight(e) e->weight
#define idVertex(v) v->idVertex
#define destVertexID(e) e->destVertexID
#define nil NULL

// [Graf G]
//    |
// (firstVertex)
//    |
//    V
// [Vertex A] --(nextVertex)--> [Vertex B] --(nextVertex)--> [Vertex C] -> nil
//    | (firstEdge)                |
//    V                            V
// [Edge ke B]                  [Edge ke A]
//    | (nextEdge)                 | (nextEdge)
//    V                            V
// [Edge ke C] -> nil           [Edge ke C] -> nil

typedef struct vertex *adrVertex;
typedef struct edge *adrEdge;

struct vertex{
    char idVertex; //Id simpul
    adrVertex nextVertex; //Pointer simpul next
    adrEdge firstEdge; //Pointer ke sisi pertama
};

struct edge{
    char destVertexID; //ID simpul tujuan
    int weight; //Bobot sisi
    adrEdge nextEdge; //Pointer ke sisi berikutnya
};

struct graph{
    adrVertex firstVertex; //Pointer ke simpul pertama
};

// === DAFTAR FUNGSI & PROSEDUR ===
void createVertex(char &newVertexID, adrVertex &v);
void initGraph(graph &G);
void addVertex(graph &G, char newVertexID);
void buildGraph(graph &G);
adrVertex searchVertex(graph G, char IDsimpul);
void createEdge(char &IDsimpulTujuan, int bobot, adrEdge &e);
void addEdge(graph &G, char IDSimpulAsal, char IDSimpulTujuan, int bobot);
int outDegree(graph G, char IDsimpul);
int inDegree(graph G, char IDsimpul);
int degree(graph G, char IDsimpul);
void printGraph(graph G);


#endif